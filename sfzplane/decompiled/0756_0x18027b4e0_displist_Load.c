
//WARNING: Variable defined which should be unmapped: var_1ch
//WARNING: Variable defined which should be unmapped: var_30h

int sym.sfzplane_x64.dll_displist_Load(int64_t arg1,int64_t arg2,int64_t arg3)

{
    int iVar1;
    uint32_t uVar2;
    int iVar3;
    int iVar4;
    int *piVar5;
    ulong uVar6;
    uint32_t uVar7;
    int64_t iVar8;
    uint64_t uVar9;
    uint32_t auStackX_10 [4];
    ulong uStackX_20;
    HANDLE hFile;
    int lpDistanceToMoveHigh;
    int iStack_58;
    int iStack_54;
    int aiStack_50 [2];
    ulong uStack_48;
    uint64_t var_30h;
    int var_1ch;
    
    iVar1 = *arg2;
    if (iVar1 == 0) {
        return 0;
    }
    uStackX_20 = 0;
    uVar2 = (*_sym.imp.KERNEL32.dll_SetFilePointer)(arg1,0,&uStackX_20 + 4,1);
    uVar7 = *arg3;
    uVar9 = uVar2;
    while (7 < uVar7) {
        iVar8 = 0;
        iVar4 = -0x7ffb1ff8;
        iVar3 = sym.sfzplane_x64.dll_SfReadFile(arg1,&iStack_58,4,&uStackX_20,0);
        if (iVar3 == 0) {
            iVar3 = -0x7ffb1ff8;
        }
        else if (uStackX_20 == 4) {
            iVar3 = sym.sfzplane_x64.dll_SfReadFile(arg1,auStackX_10,4,&uStackX_20,0);
            if (iVar3 == 0) {
                iVar3 = -0x7ffb1ff8;
            }
            else {
                iVar3 = 0;
                if (uStackX_20 != 4) {
                    iVar3 = -0x7ffb1ff8;
                }
            }
        }
        else {
            iVar3 = -0x7ffb1ff8;
        }
        uVar7 = *arg3;
        if (uVar7 <= uVar7 - 8) break;
        *arg3 = uVar7 - 8;
        if (iVar3 != 0) {
            return iVar3;
        }
        if (iStack_58 == 0x50534944) {
            iVar3 = sym.sfzplane_x64.dll_SfReadFile(arg1,aiStack_50,4,&iStack_54,0);
            if ((iVar3 == 0) || (iStack_54 != 4)) {
code_r0x00018027b772:
                sym.sfzplane_x64.dll_displist_Free(arg2);
                uStackX_20 = uVar9;
                (*_sym.imp.KERNEL32.dll_SetFilePointer)(arg1,uVar9,&uStackX_20 + 4,0);
                return iVar4;
            }
            if (0 < iVar1) {
                piVar5 = *(arg2 + 8);
                do {
                    if (aiStack_50[0] == *piVar5) {
                        uVar7 = auStackX_10[0] - 4;
                        if (uVar7 != 0) {
                            uVar6 = (*_sym.imp.KERNEL32.dll_GlobalAlloc)(0x42,uVar7);
                            uVar6 = (*_sym.imp.KERNEL32.dll_GlobalLock)(uVar6);
                            *(*(arg2 + 8) + 8 + iVar8 * 0x10) = uVar6;
                            if (*(*(arg2 + 8) + 8 + iVar8 * 0x10) == 0) {
                                iVar4 = -0x7ff8fff2;
                                goto code_r0x00018027b772;
                            }
                            *(*(arg2 + 8) + 4 + iVar8 * 0x10) = uVar7;
                            iVar4 = sym.sfzplane_x64.dll_riff_ReadData(arg1,*(*(arg2 + 8) + 8 + iVar8 * 0x10),uVar7);
                            if (iVar4 != 0) goto code_r0x00018027b772;
                        }
                        if ((auStackX_10[0] & 1) != 0) {
                            auStackX_10[0] = auStackX_10[0] + 1;
                        }
                        uVar7 = *arg3 - auStackX_10[0];
                        if (*arg3 <= uVar7) goto code_r0x00018027b672;
                        goto code_r0x00018027b75c;
                    }
                    iVar8 = iVar8 + 1;
                    piVar5 = piVar5 + 4;
                } while (iVar8 < iVar1);
            }
            (*_sym.imp.KERNEL32.dll_SetFilePointer)(arg1,0xfffffffc,0);
            uVar2 = auStackX_10[0] + 1;
            if ((auStackX_10[0] & 1) == 0) {
                uVar2 = auStackX_10[0];
            }
            uStack_48 = uVar2;
            (*_sym.imp.KERNEL32.dll_SetFilePointer)(arg1,uVar2,&uStack_48 + 4,1);
            uVar7 = *arg3 - uVar2;
            auStackX_10[0] = uVar2;
            if (*arg3 <= uVar7) break;
        }
        else {
            uVar7 = auStackX_10[0] + 1;
            if ((auStackX_10[0] & 1) == 0) {
                uVar7 = auStackX_10[0];
            }
            uStack_48 = uVar7;
            (*_sym.imp.KERNEL32.dll_SetFilePointer)(arg1,uVar7,&uStack_48 + 4,1);
            auStackX_10[0] = uVar7;
            if (*arg3 < uVar7) break;
            uVar7 = *arg3 - uVar7;
        }
code_r0x00018027b75c:
        *arg3 = uVar7;
    }
code_r0x00018027b672:
    uStackX_20 = uVar9;
    (*_sym.imp.KERNEL32.dll_SetFilePointer)(arg1,uVar9,&uStackX_20 + 4,0);
    return 0;
}

