
int64_t sym.sfzplane_x64.dll__SfFindResourceInResPool__YAPEAXPEBU_SFRESPOOL__PEAIPEB_W2KPEAK_Z
                  (int64_t arg1,int64_t arg2,int64_t arg3,int64_t arg4)

{
    int *piVar1;
    uint16_t uVar2;
    uint16_t uVar3;
    uint32_t uVar4;
    int *piVar5;
    int64_t iVar6;
    uint64_t uVar7;
    int *piVar8;
    int iVar9;
    int64_t iVar10;
    uint16_t uStackX_8;
    uint32_t in_stack_00000028;
    uint32_t *in_stack_00000030;
    uint16_t uStack_44;
    
    //void * __ptr64 __cdecl SfFindResourceInResPool(struct _SFRESPOOL const * __ptr64, unsigned int * __ptr64, wchar_t
    //const * __ptr64, wchar_t const * __ptr64, unsigned long int, unsigned long int * __ptr64)
    if (((arg1 == 0) || (piVar8 = *(arg1 + 8), piVar8 == NULL)) || (*(arg1 + 4) < 0x20)) {
        return 0;
    }
    uVar3 = 0;
    piVar1 = piVar8 + *(arg1 + 4);
    iVar9 = 0;
    iVar10 = 0;
    uStackX_8 = 0;
    uVar4 = sym.sfzplane_x64.dll_SfLang_GetLCID(global.0x18032f470);
    uVar2 = sym.sfzplane_x64.dll_SfLang_GetConditionedLCID(in_stack_00000028,0);
    if (in_stack_00000028 == 0) {
        uVar2 = sym.sfzplane_x64.dll_SfLang_GetConditionedLCID(uVar4,0);
    }
    do {
        if (((piVar1 <= piVar8 + 3) || (*piVar8 + piVar8[1] < 0xd)) || (piVar1 < *piVar8 + piVar8[1] + piVar8))
        goto code_r0x00018024bbf1;
        if (arg4 < 0x10000) {
            if ((piVar8[2] == -1) && (*(piVar8 + 10) == arg4)) {
                piVar5 = piVar8;
code_r0x00018024bb1b:
                if (arg3 < 0x10000) {
                    if ((piVar5[3] == -1) && (*(piVar5 + 0xe) == arg3)) {
                        iVar6 = 7;
code_r0x00018024bb84:
                        uVar7 = piVar5 + iVar6 + 0xc & 0xfffffffffffffffc;
                        uVar3 = sym.sfzplane_x64.dll_SfLang_GetConditionedLCID(*(uVar7 + 6),global.0x18032f470);
                        if ((uVar2 == 0) || (uVar2 == uVar3)) {
                            iVar9 = *piVar8;
                            iVar10 = uVar7 + 0x10;
code_r0x00018024bbf1:
                            if (in_stack_00000030 != NULL) {
                                *in_stack_00000030 = uVar3;
                            }
                            if (arg2 != 0) {
                                *arg2 = iVar9;
                            }
                            return iVar10;
                        }
                        if ((iVar10 == 0) || (uStack_44 = uVar4, uStack_44 == uVar3)) {
                            iVar9 = *piVar8;
                            iVar10 = uVar7 + 0x10;
                            uStackX_8 = uVar3;
                            goto code_r0x00018024bbcf;
                        }
                    }
                }
                else if (piVar5[3] != -1) {
                    iVar6 = piVar5 + 0xe;
                    uVar7 = (*_sym.imp.KERNEL32.dll_lstrcmpW)(arg3,iVar6);
                    if (uVar7 == 0) {
                        if (iVar6 != 0) {
                            uVar7 = 0xffffffffffffffff;
                            do {
                                uVar7 = uVar7 + 1;
                            } while (*(iVar6 + uVar7 * 2) != 0);
                        }
                        iVar6 = (uVar7 & 0xffffffff) * 2 + 7;
                        goto code_r0x00018024bb84;
                    }
                }
                uVar3 = uStackX_8;
            }
        }
        else if (piVar8[2] != -1) {
            iVar6 = piVar8 + 10;
            uVar7 = (*_sym.imp.KERNEL32.dll_lstrcmpW)(arg4,iVar6);
            if (uVar7 == 0) {
                if (iVar6 != 0) {
                    uVar7 = 0xffffffffffffffff;
                    do {
                        uVar7 = uVar7 + 1;
                    } while (*(iVar6 + uVar7 * 2) != 0);
                }
                piVar5 = piVar8 + (uVar7 & 0xffffffff) * 2;
                goto code_r0x00018024bb1b;
            }
        }
code_r0x00018024bbcf:
        piVar8 = piVar8 + (piVar8[1] + 3 + *piVar8 & 0xfffffffc);
    } while( true );
}

