
//WARNING: Variable defined which should be unmapped: var_18h
//WARNING: Variable defined which should be unmapped: var_bp_20h
//WARNING: Variable defined which should be unmapped: var_28h
//WARNING: Variable defined which should be unmapped: var_30h

void sym.sfzplane_x64.dll_displist64_Load(int64_t arg1,int64_t arg2,int64_t arg3)

{
    int iVar1;
    int64_t iVar2;
    uint uVar3;
    int iVar4;
    uint64_t uVar5;
    int *piVar6;
    ulong uVar7;
    uint64_t uVar8;
    uint32_t uVar9;
    uchar auStack_a8 [32];
    ulong uStack_88;
    uint64_t uStack_78;
    int aiStack_70 [2];
    ulong uStack_68;
    ulong uStack_60;
    SIZE_T dwBytes;
    uint64_t var_48h;
    uint64_t var_40h;
    int var_3ch;
    uint64_t var_38h;
    int lpDistanceToMoveHigh;
    uint64_t var_30h;
    uint64_t var_28h;
    uint64_t var_bp_20h;
    int64_t var_18h;
    
    var_38h = global.hTemplateFile.0x180327f38 ^ auStack_a8;
    iVar1 = *arg2;
    if (iVar1 != 0) {
        uStack_60 = 0;
        uVar3 = (*_sym.imp.KERNEL32.dll_SetFilePointer)(arg1,0,&uStack_60 + 4,1);
        iVar2 = *arg3;
        uStack_60 = CONCAT44(uStack_60._4_4_,uVar3);
        while (0x17 < iVar2) {
            uVar8 = 0;
            uStack_88 = 0;
            iVar4 = sym.sfzplane_x64.dll_SfReadFile(arg1,&var_48h,0x10,aiStack_70);
            if (iVar4 == 0) {
                uVar5 = 0x8004e008;
            }
            else if (aiStack_70[0] == 0x10) {
                uStack_88 = 0;
                iVar4 = sym.sfzplane_x64.dll_SfReadFile(arg1,&uStack_78,8,aiStack_70);
                if (iVar4 == 0) {
                    uVar5 = 0x8004e008;
                }
                else if (aiStack_70[0] == 8) {
                    uStack_78 = uStack_78 - 0x18;
                    if (uStack_78 < 0) {
                        uStack_78 = uVar8;
                    }
                    uVar5 = uVar8;
                }
                else {
                    uVar5 = 0x8004e008;
                }
            }
            else {
                uVar5 = 0x8004e008;
            }
            *arg3 = *arg3 + -0x18;
            if (uVar5 != 0) goto code_r0x00018027dd09;
            if ((global.0x1802dd200 == var_48h) && (global.0x1802dd208 == var_40h)) {
                uStack_88 = 0;
                iVar4 = sym.sfzplane_x64.dll_SfReadFile(arg1,&dwBytes + 4,4,&dwBytes);
                if ((iVar4 == 0) || (dwBytes != 4)) {
code_r0x00018027ddac:
                    sym.sfzplane_x64.dll_displist_Free(arg2);
                    uStack_68 = uStack_60;
                    (*_sym.imp.KERNEL32.dll_SetFilePointer)(arg1,uVar3,&uStack_68 + 4,0);
                    goto code_r0x00018027dd09;
                }
                if (0 < iVar1) {
                    piVar6 = *(arg2 + 8);
                    do {
                        if (dwBytes._4_4_ == *piVar6) {
                            uVar9 = uStack_78 - 4;
                            uVar7 = (*_sym.imp.KERNEL32.dll_GlobalAlloc)(0x42,uVar9);
                            uVar7 = (*_sym.imp.KERNEL32.dll_GlobalLock)(uVar7);
                            *(*(arg2 + 8) + 8 + uVar8 * 0x10) = uVar7;
                            if (*(*(arg2 + 8) + 8 + uVar8 * 0x10) == 0) goto code_r0x00018027ddac;
                            *(*(arg2 + 8) + 4 + uVar8 * 0x10) = uVar9;
                            iVar4 = sym.sfzplane_x64.dll_riff_ReadData(arg1,*(*(arg2 + 8) + 8 + uVar8 * 0x10),uVar9);
                            if (iVar4 != 0) goto code_r0x00018027ddac;
                            if ((uStack_78 & 7) != 0) {
                                uStack_78 = uStack_78 + (8 - (uStack_78 & 7));
                            }
                            *arg3 = *arg3 - uStack_78;
                            goto code_r0x00018027dccd;
                        }
                        uVar8 = uVar8 + 1;
                        piVar6 = piVar6 + 4;
                    } while (uVar8 < iVar1);
                }
                (*_sym.imp.KERNEL32.dll_SetFilePointer)(arg1,0xfffffffc,0);
            }
            uVar8 = uStack_78;
            if ((uStack_78 & 7) != 0) {
                uVar8 = (uStack_78 - (uStack_78 & 7)) + 8;
            }
            uStack_68 = uVar8;
            (*_sym.imp.KERNEL32.dll_SetFilePointer)(arg1,uVar8 & 0xffffffff,&uStack_68 + 4,1);
            *arg3 = *arg3 - uVar8;
            uStack_78 = uVar8;
code_r0x00018027dccd:
            iVar2 = *arg3;
        }
        uStack_68 = uStack_60;
        (*_sym.imp.KERNEL32.dll_SetFilePointer)(arg1,uVar3,&uStack_68 + 4,0);
    }
code_r0x00018027dd09:
    fcn.1802a2a80(var_38h ^ auStack_a8);
    return;
}

