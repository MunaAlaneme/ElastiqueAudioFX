
uint64_t sym.sfzplane_x64.dll__SfGetUIColorAbsolute__YAKW4ColorType_Skinning___Z(int64_t arg1,int64_t arg2)

{
    uint8_t uVar1;
    ulong uVar2;
    code *pcVar3;
    uint64_t uVar4;
    ulong uVar5;
    uint32_t uVar6;
    int iVar7;
    uint32_t uVar8;
    uint64_t *puVar9;
    uint32_t uVar10;
    int64_t iVar11;
    uchar auStack_28 [16];
    uint16_t uStack_18;
    uint16_t uStack_16;
    
    //unsigned long int __cdecl SfGetUIColorAbsolute(enum Skinning::ColorType)
    if ((global.0x18032f44c & 2) != 0) {
        if (global.0x180326550 != 0) goto code_r0x00018023c79a;
        if (global.0x18032f900 == 0) {
            uVar2 = (*_sym.imp.KERNEL32.dll_GetModuleHandleW)(0);
            pcVar3 = (*_sym.imp.KERNEL32.dll_GetProcAddress)(uVar2,"SfApp_GetAppKernel");
            if ((pcVar3 != NULL) && (global.0x18032f900 = (*pcVar3)(), global.0x18032f900 != 0))
            goto code_r0x00018023c715;
        }
        else {
code_r0x00018023c715:
            puVar9 = &global.0x180326550;
            iVar11 = 2;
            do {
                uVar4 = (*_sym.imp.KERNEL32.dll_GetProcAddress)(global.0x18032f900,puVar9[1]);
                *puVar9 = uVar4;
                puVar9 = puVar9 + 2;
                iVar11 = iVar11 + -1;
            } while (iVar11 != 0);
        }
        if (global.0x180326550 != 0) {
code_r0x00018023c79a:
    //WARNING: Could not recover jumptable at 0x00018023c7ab. Too many branches
    //WARNING: Treating indirect jump as call
            uVar4 = (*global.0x180326550)(arg1 & 0xffffffff);
            return uVar4;
        }
        global.0x18032f44c = global.0x18032f44c & 0xfffffffd;
    }
    uVar10 = arg1;
    uVar8 = uVar10 >> 0x1f;
    uVar6 = (uVar10 ^ uVar8) - uVar8;
    if (uVar6 < 100) {
        if (-1 < uVar10) {
            if ((uVar6 < 0) || (0x1e < uVar6)) {
                return 0xf000f0;
            }
            uVar6 = *(uVar6 * 4 + 0x180330010);
            if (uVar6 != 0xffffffff) goto code_r0x00018023c951;
        }
        uVar6 = (*_sym.imp.USER32.dll_GetSysColor)();
    }
    else {
        if ((((uVar6 & 0xff000000) != 0x4000000) || (99 < uVar6)) || (0x63ff < (uVar6 & 0xff00))) {
            if (0x9f < uVar6 - 100) {
                return 0xffffffff;
            }
            iVar11 = uVar6;
            uVar6 = *(iVar11 * 4 + 0x1803263e0);
            if (uVar10 < 0) {
                uVar6 = *(iVar11 * 4 + 0x1802ce860);
            }
            if ((uVar6 & 0xff000000) != 0x4000000) {
                if ((uVar6 & 0xff000000) == 0x5000000) {
                    uVar8 = uVar6 & 0xffffff;
                    uVar2 = (*_sym.imp.USER32.dll_GetDC)(0);
                    uVar5 = (*_sym.imp.GDI32.dll_CreateCompatibleBitmap)(uVar2,1,1);
                    if ((0x1e < uVar8) || (uVar6 = *(uVar8 * 4 + 0x180330010), uVar6 == 0xffffffff)) {
                        uVar6 = (*_sym.imp.USER32.dll_GetSysColor)(uVar8);
                    }
                    (*_sym.imp.GDI32.dll_GetObjectW)(uVar5,0x20,auStack_28);
                    (*_sym.imp.GDI32.dll_DeleteObject)(uVar5);
                    (*_sym.imp.USER32.dll_ReleaseDC)(0,uVar2);
                    if (((8 < uStack_16 * uStack_18) &&
                        (uVar8 = sym.sfzplane_x64.dll_SfRGBtoHSL(uVar6), uVar8 >> 8 < 0x14)) &&
                       (uVar1 = uVar8 >> 0x10, uVar1 + 0xa5 < 0x3b)) {
                        uVar8 = uVar8 & 0xff;
                        iVar7 = 0x5a;
                        if (0x78 < uVar1) {
                            iVar7 = 0x96;
                        }
                        uVar6 = sym.sfzplane_x64.dll_SfHSLtoRGB(iVar7 << 0x10 | uVar8 << 8 | uVar8,uVar8);
                    }
                }
                goto code_r0x00018023c951;
            }
            if (((uVar6 & 0xffffff) < 0x1f) && (uVar10 = *((uVar6 & 0xffffff) * 4 + 0x180330010), uVar10 != 0xffffffff)
               ) {
                return uVar10;
            }
        }
        uVar6 = sym.sfzplane_x64.dll_SfSysColorsAlphaBlend(uVar6,uVar8);
    }
code_r0x00018023c951:
    return uVar6;
}

