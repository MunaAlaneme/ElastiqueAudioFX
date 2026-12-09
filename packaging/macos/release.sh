#!/usr/bin/env bash
set -euo pipefail

if [[ "$(uname -s)" != "Darwin" ]]; then
    echo "This packaging script must run on macOS." >&2
    exit 1
fi

ROOT="$(cd "$(dirname "${BASH_SOURCE[0]}")/../.." && pwd)"
VERSION="${VERSION:-0.1.0}"
PRODUCT_NAME="${PRODUCT_NAME:-Elastique Skeleton}"
BUNDLE_ID="${BUNDLE_ID:-com.YourCompany.ElastiquePlugin}"
BUILD_DIR="${BUILD_DIR:-$ROOT/build-release}"
DIST_DIR="${DIST_DIR:-$ROOT/dist}"
ARCHS="${CMAKE_OSX_ARCHITECTURES:-arm64;x86_64}"
CODESIGN_IDENTITY="${CODESIGN_IDENTITY:-}"
INSTALLER_IDENTITY="${INSTALLER_IDENTITY:-}"
NOTARY_PROFILE="${NOTARY_PROFILE:-}"
SKIP_BUILD="${SKIP_BUILD:-0}"
SKIP_NOTARIZATION="${SKIP_NOTARIZATION:-0}"
JOBS="${JOBS:-4}"

if [[ "$BUILD_DIR" != /* ]]; then
    BUILD_DIR="$ROOT/$BUILD_DIR"
fi
if [[ "$DIST_DIR" != /* ]]; then
    DIST_DIR="$ROOT/$DIST_DIR"
fi

ARTIFACTS="$BUILD_DIR/ElastiquePlugin_artefacts/Release"
VST3_PATH="$ARTIFACTS/VST3/$PRODUCT_NAME.vst3"
AU_PATH="$ARTIFACTS/AU/$PRODUCT_NAME.component"
PKG_NAME="$PRODUCT_NAME-$VERSION-macOS-VST3-AU.pkg"
PKG_PATH="$DIST_DIR/$PKG_NAME"
RAW_DIR="$DIST_DIR/$PRODUCT_NAME-$VERSION-macOS-VST3-AU"

mkdir -p "$BUILD_DIR" "$DIST_DIR"

if [[ "$SKIP_BUILD" != "1" ]]; then
    cmake -S "$ROOT" -B "$BUILD_DIR" \
        -DCMAKE_BUILD_TYPE=Release \
        -DCMAKE_OSX_ARCHITECTURES="$ARCHS" \
        -DELASTIQUE_PROJECT_VERSION="$VERSION" \
        -DELASTIQUE_PRODUCT_NAME="$PRODUCT_NAME" \
        -DELASTIQUE_BUNDLE_ID="$BUNDLE_ID"
    cmake --build "$BUILD_DIR" --config Release -j"$JOBS"
fi

if [[ ! -d "$VST3_PATH" ]]; then
    echo "VST3 artifact not found: $VST3_PATH" >&2
    exit 1
fi
if [[ ! -d "$AU_PATH" ]]; then
    echo "AU artifact not found: $AU_PATH" >&2
    exit 1
fi

# Sign the complete bundles, not just their executables. JUCE output may already
# contain an ad-hoc signature; codesign --force replaces it.
if [[ -n "$CODESIGN_IDENTITY" ]]; then
    codesign --force --timestamp --options runtime \
        --sign "$CODESIGN_IDENTITY" "$VST3_PATH"
    codesign --force --timestamp --options runtime \
        --sign "$CODESIGN_IDENTITY" "$AU_PATH"
    codesign --verify --strict --verbose=2 "$VST3_PATH"
    codesign --verify --strict --verbose=2 "$AU_PATH"
else
    echo "CODESIGN_IDENTITY is not set; no Developer ID signing."
fi

rm -rf "$RAW_DIR"
mkdir -p "$RAW_DIR/VST3" "$RAW_DIR/Components"
ditto "$VST3_PATH" "$RAW_DIR/VST3/$PRODUCT_NAME.vst3"
ditto "$AU_PATH" "$RAW_DIR/Components/$PRODUCT_NAME.component"

STAGE="$DIST_DIR/.macos-pkg-stage"
rm -rf "$STAGE"
mkdir -p "$STAGE/Library/Audio/Plug-Ins/VST3" \
         "$STAGE/Library/Audio/Plug-Ins/Components"
ditto "$VST3_PATH" "$STAGE/Library/Audio/Plug-Ins/VST3/$PRODUCT_NAME.vst3"
ditto "$AU_PATH" "$STAGE/Library/Audio/Plug-Ins/Components/$PRODUCT_NAME.component"

COMPONENT_PKG="$DIST_DIR/.$PRODUCT_NAME-$VERSION-component.pkg"
rm -f "$COMPONENT_PKG" "$PKG_PATH"
pkgbuild \
    --root "$STAGE" \
    --identifier "$BUNDLE_ID" \
    --version "$VERSION" \
    --install-location / \
    "$COMPONENT_PKG"

if [[ -n "$INSTALLER_IDENTITY" ]]; then
    productbuild \
        --package "$COMPONENT_PKG" \
        --sign "$INSTALLER_IDENTITY" \
        "$PKG_PATH"
else
    productbuild --package "$COMPONENT_PKG" "$PKG_PATH"
    echo "INSTALLER_IDENTITY is not set; leaving PKG unsigned."
fi
rm -f "$COMPONENT_PKG"
rm -rf "$STAGE"

if [[ -n "$NOTARY_PROFILE" && "$SKIP_NOTARIZATION" != "1" ]]; then
    if [[ -z "$CODESIGN_IDENTITY" || -z "$INSTALLER_IDENTITY" ]]; then
        echo "Notarization requires CODESIGN_IDENTITY and INSTALLER_IDENTITY." >&2
        exit 1
    fi
    xcrun notarytool submit "$PKG_PATH" \
        --keychain-profile "$NOTARY_PROFILE" --wait
    xcrun stapler staple "$PKG_PATH"
    xcrun stapler validate "$PKG_PATH"
elif [[ -z "$NOTARY_PROFILE" ]]; then
    echo "NOTARY_PROFILE is not set; skipping notarization."
fi

echo
echo "VST3: $VST3_PATH"
echo "AU:   $AU_PATH"
echo "Raw:  $RAW_DIR"
echo "PKG:  $PKG_PATH"
