# macOS release: VST3 + Audio Unit (AU)

## Release targets

This project configures JUCE `FORMATS VST3 AU` and builds:

- **VST3:** `Elastique Skeleton.vst3`
- **AU (Audio Unit):** `Elastique Skeleton.component`
- **Installer:** `Elastique Skeleton-<version>-macOS-VST3-AU.pkg`

The PKG installs into:

```text
/Library/Audio/Plug-Ins/VST3/Elastique Skeleton.vst3
/Library/Audio/Plug-Ins/Components/Elastique Skeleton.component
```

For a user-local install instead, copy the VST3 bundle to
`~/Library/Audio/Plug-Ins/VST3/` and the AU bundle to
`~/Library/Audio/Plug-Ins/Components/`. Restart the DAW and rescan plug-ins.
The PKG shown above uses a system-wide install.

> **Functional status:** this repository currently contains an *Elastique
> Skeleton*, not the proprietary Elastique DSP. `processBlock` currently leaves
> audio unchanged; engine, formant, and shift parameters are exposed but are not
> connected to DSP. Packaging produces valid release containers; it does not
> supply or license a working Elastique engine. Do not represent this build as
> functional pitch shifting. A release with real DSP needs a licensed engine
> implementation and audio tests before signing/notarizing.

## Prerequisites

On an Apple-silicon or Intel Mac:

```bash
xcode-select --install
cmake --version
git --version
xcodebuild -version
```

JUCE is fetched automatically. The default packaging script builds a universal
**arm64 + x86_64** Release. Set `CMAKE_OSX_ARCHITECTURES=arm64` (or `x86_64`)
for a single-architecture test. Apple's `auval`, `codesign`, `pkgbuild`, and
`productbuild`, plus `xcrun notarytool`, are provided with Xcode/macOS.

## Build and test without a Developer ID

```bash
./packaging/macos/release.sh
```

Outputs are under `dist/`. The PKG is not signed unless `INSTALLER_IDENTITY`
is set, and VST3/AU are not Developer ID–signed unless `CODESIGN_IDENTITY` is
set; JUCE may leave ad-hoc bundle signatures. For a single-architecture test:

```bash
CMAKE_OSX_ARCHITECTURES=arm64 ./packaging/macos/release.sh
```

Useful environment overrides:

```text
VERSION=1.0.0
PRODUCT_NAME="Elastique Skeleton"
BUNDLE_ID=com.YourCompany.ElastiquePlugin
BUILD_DIR=build-release
DIST_DIR=dist
JOBS=8
```

`BUNDLE_ID`, `PRODUCT_NAME`, `VERSION`, signing identities, and Apple-assigned
plug-in codes are release settings. Before an actual release, replace the
placeholders in `CMakeLists.txt`:

```cmake
COMPANY_NAME ...
COMPANY_WEBSITE ...
COMPANY_EMAIL ...
COMPANY_COPYRIGHT ...
ELASTIQUE_BUNDLE_ID ...       # or BUNDLE_ID when using release.sh
PLUGIN_MANUFACTURER_CODE ...  # exactly four characters
PLUGIN_CODE ...               # exactly four characters
```

Keep `PLUGIN_MANUFACTURER_CODE` and `PLUGIN_CODE` stable across versions; DAWs
use them to identify the Audio Unit. `PLUGIN_MANUFACTURER_CODE=Yrcm`,
`PLUGIN_CODE=Elst`, and type `aufx` are the current generated values.

### Recovered generated values

```text
AU type:         aufx
AU subtype:      Elst
AU manufacturer: Yrcm
VST3 category:   Fx
AU type name:    kAudioUnitType_Effect
```

For a temporary installed test, copy the AU component to an isolated test
location or your user Components folder, then run:

```bash
killall -9 AudioComponentRegistrar || true
auval -v aufx Elst Yrcm
```

A VST3 checker can also scan `Elastique Skeleton.vst3`. A passing container
scan does not test pitch shifting while the DSP is unimplemented.

## Signed + notarized Apple release

1. Enroll in the Apple Developer Program and create a **Developer ID
   Application** certificate and a **Developer ID Installer** certificate.
2. Store notarization credentials in Keychain, for example:

   ```bash
   xcrun notarytool store-credentials "elastique-notary" \
       --apple-id "you@example.com" \
       --team-id "YOUR_TEAM_ID" \
       --password "app-specific-password"
   ```

   An App Store Connect API key can be used instead of an app-specific password.
3. Build, sign, package, submit, and staple:

   ```bash
   VERSION=1.0.0 \
   CODESIGN_IDENTITY="Developer ID Application: Your Company (YOUR_TEAM_ID)" \
   INSTALLER_IDENTITY="Developer ID Installer: Your Company (YOUR_TEAM_ID)" \
   NOTARY_PROFILE="elastique-notary" \
   ./packaging/macos/release.sh
   ```

The script:

- creates a universal Release build by default;
- applies Hardened Runtime when `CODESIGN_IDENTITY` is set;
- signs the complete VST3 and AU bundles with secure timestamps;
- verifies bundle signatures;
- creates system-wide VST3/AU PKG payloads;
- signs the PKG when `INSTALLER_IDENTITY` is set;
- submits with `xcrun notarytool`, waits for the result, staples, and validates
  when `NOTARY_PROFILE` is set.

To skip notarization after signing, set `SKIP_NOTARIZATION=1`. Signing alone is
not equivalent to a notarized public release. For Gatekeeper testing, use a
fresh Mac or clean user and check:

```bash
codesign --verify --strict --verbose=2 "Elastique Skeleton.vst3"
codesign --verify --strict --verbose=2 "Elastique Skeleton.component"
spctl --assess --type execute --verbose=2 "Elastique Skeleton.vst3"
xcrun stapler validate "dist/Elastique Skeleton-1.0.0-macOS-VST3-AU.pkg"
```

## Release checklist

- [ ] Replace placeholder company, bundle, support, and copyright fields.
- [ ] Choose and retain stable four-character manufacturer/plug-in codes.
- [ ] Add the actual licensed DSP and complete engine, formant, multi-voice,
      state, latency, sample-rate, channel, denormal, and thread-safety tests.
- [ ] Verify automation/parameter names and saved-state compatibility.
- [ ] Run `auval` for AU and a VST3 validator; test in at least one DAW per
      format on Apple silicon and Intel if both are supported.
- [ ] Confirm the Elastique/proprietary license permits redistribution in a
      signed commercial plug-in and, if applicable, universal binaries.
- [ ] Build universal `arm64;x86_64` or intentionally document single-arch
      support.
- [ ] Sign with Developer ID Application + Installer certificates.
- [ ] Notarize and staple; test installation and Gatekeeper on a clean Mac.
- [ ] Publish checksums and release notes; keep `VERSION` consistent with the
      CMake project version.
