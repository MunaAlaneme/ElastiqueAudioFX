
uint64_t sym.sfzplane_x64.dll_SfAudioCopy_UnitTest(int64_t arg1)

{
    uint32_t uVar1;
    double dVar2;
    float fVar3;
    int iVar4;
    uint32_t uVar5;
    int iVar6;
    int iVar7;
    int iVar8;
    ulong uVar9;
    ulong uVar10;
    void *s1;
    void *s2;
    int64_t arg3;
    uint64_t uVar11;
    uint32_t uVar12;
    uint32_t *puVar13;
    uint32_t uVar14;
    float8 fVar15;
    uint32_t uStackX_10;
    uint32_t uStackX_18;
    ulong in_stack_ffffffffffffff78;
    uint uVar16;
    double dVar17;
    
    uVar5 = 1;
    uStackX_10 = 1;
    uVar9 = sym.sfzplane_x64.dll_SfGetUICursor(0x7f02);
    uVar9 = (*_sym.imp.USER32.dll_SetCursor)(uVar9);
    sym.sfzplane_x64.dll_SfErrorHandler_DetailsInit();
    iVar4 = sym.sfzplane_x64.dll_SfGetCPUSupport(0xf);
    fVar3 = global.0x1802cb740;
    dVar2 = global.0x1802cac80;
    puVar13 = 0x1802d7420;
    uStackX_18 = 0;
    do {
        if (puVar13[6] <= iVar4) {
            uVar5 = sym.sfzplane_x64.dll_SfAudio_BitsFromSampleType(*puVar13);
            if (*puVar13 == 0x30) {
                uVar5 = 0x18;
            }
            iVar6 = sym.sfzplane_x64.dll_SfAudio_BytesFromSampleType(*puVar13);
            iVar7 = sym.sfzplane_x64.dll_SfAudio_BytesFromSampleType(puVar13[1]);
            if (uVar5 < 0x20) {
                fVar15 = sub.api_ms_win_crt_math_l1_1_0.dll_pow(dVar2,uVar5);
                uVar5 = fVar15;
            }
            else {
                uVar5 = 0xffffffff;
            }
            uVar14 = 0x10000;
            if (uVar5 < 0x10000) {
                uVar14 = uVar5;
            }
            uVar10 = (*_sym.imp.KERNEL32.dll_GlobalAlloc)(0x40,uVar14 * iVar6);
            s1 = (*_sym.imp.KERNEL32.dll_GlobalLock)(uVar10);
            uVar10 = (*_sym.imp.KERNEL32.dll_GlobalAlloc)(0x40,uVar14 * iVar6);
            s2 = (*_sym.imp.KERNEL32.dll_GlobalLock)(uVar10);
            uVar10 = (*_sym.imp.KERNEL32.dll_GlobalAlloc)(0x40,uVar14 * iVar7);
            arg3 = (*_sym.imp.KERNEL32.dll_GlobalLock)(uVar10);
            if (((s1 == NULL) || (s2 == NULL)) || (arg3 == 0)) {
                uVar5 = 0x8007000e;
                if (s1 != NULL) {
                    uVar10 = (*_sym.imp.KERNEL32.dll_GlobalHandle)(s1);
                    (*_sym.imp.KERNEL32.dll_GlobalUnlock)(uVar10);
                    uVar10 = (*_sym.imp.KERNEL32.dll_GlobalHandle)(s1);
                    (*_sym.imp.KERNEL32.dll_GlobalFree)(uVar10);
                }
                if (s2 != NULL) {
                    uVar10 = (*_sym.imp.KERNEL32.dll_GlobalHandle)(s2);
                    (*_sym.imp.KERNEL32.dll_GlobalUnlock)(uVar10);
                    uVar10 = (*_sym.imp.KERNEL32.dll_GlobalHandle)(s2);
                    (*_sym.imp.KERNEL32.dll_GlobalFree)(uVar10);
                }
                if (arg3 != 0) {
                    uVar10 = (*_sym.imp.KERNEL32.dll_GlobalHandle)(arg3);
                    (*_sym.imp.KERNEL32.dll_GlobalUnlock)(uVar10);
                    uVar10 = (*_sym.imp.KERNEL32.dll_GlobalHandle)(arg3);
                    (*_sym.imp.KERNEL32.dll_GlobalFree)(uVar10);
                }
                goto code_r0x00018025a064;
            }
            uVar12 = 0;
            if (uVar5 != 0) {
                do {
                    uVar1 = uVar14;
                    if (uVar5 - uVar12 <= uVar14) {
                        uVar1 = uVar5 - uVar12;
                    }
                    iVar7 = fcn.1802716f0(*puVar13,uVar12,s1,uVar1);
                    uVar16 = in_stack_ffffffffffffff78 >> 0x20;
                    if (iVar7 == 0) {
                        uStackX_10 = 0x8000ffff;
                        break;
                    }
                    (**(puVar13 + 2))(arg3,s1,iVar7,fVar3);
                    uVar11 = puVar13[1];
                    in_stack_ffffffffffffff78 = CONCAT44(uVar16,iVar7);
                    dVar17 = global.0x180327e40;
                    fcn.1802719f0(s1,*puVar13,arg3,uVar11);
                    (**(puVar13 + 4))(s2,arg3,iVar7,fVar3,in_stack_ffffffffffffff78,dVar17);
                    iVar8 = sub.VCRUNTIME140.dll_memcmp(s1,s2,iVar7 * iVar6);
                    if (iVar8 != 0) {
                        sym.sfzplane_x64.dll_SfErrorHandler_DetailsAddString
                                  (0x8000ffff,0x1802d7640,uStackX_18,uVar11);
                        break;
                    }
                    uVar12 = uVar12 + iVar7;
                } while (uVar12 < uVar5);
            }
            uVar10 = (*_sym.imp.KERNEL32.dll_GlobalHandle)(s1);
            (*_sym.imp.KERNEL32.dll_GlobalUnlock)(uVar10);
            uVar10 = (*_sym.imp.KERNEL32.dll_GlobalHandle)(s1);
            (*_sym.imp.KERNEL32.dll_GlobalFree)(uVar10);
            uVar10 = (*_sym.imp.KERNEL32.dll_GlobalHandle)(s2);
            (*_sym.imp.KERNEL32.dll_GlobalUnlock)(uVar10);
            uVar10 = (*_sym.imp.KERNEL32.dll_GlobalHandle)(s2);
            (*_sym.imp.KERNEL32.dll_GlobalFree)(uVar10);
            uVar10 = (*_sym.imp.KERNEL32.dll_GlobalHandle)(arg3);
            (*_sym.imp.KERNEL32.dll_GlobalUnlock)(uVar10);
            uVar10 = (*_sym.imp.KERNEL32.dll_GlobalHandle)(arg3);
            (*_sym.imp.KERNEL32.dll_GlobalFree)(uVar10);
            uVar5 = uStackX_10;
        }
        uStackX_18 = uStackX_18 + 1;
        puVar13 = puVar13 + 8;
        if (0x10 < uStackX_18) {
code_r0x00018025a064:
            (*_sym.imp.USER32.dll_SetCursor)(uVar9);
            if (-1 < uVar5) {
                uVar11 = sym.sfzplane_x64.dll_SfErrorHandler_GetLastError();
                uVar5 = uVar11;
                if (-1 < uVar5) {
                    return uVar11;
                }
            }
            if (arg1 == 0) {
                uVar11 = uVar5;
            }
            else {
                sym.sfzplane_x64.dll_SfErrorHandler_MsgBox(arg1,0x30,0,uVar5);
                uVar11 = 0;
            }
            return uVar11;
        }
    } while( true );
}

