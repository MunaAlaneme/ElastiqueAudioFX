
void sym.sfzplane_x64.dll_displist64_Save(int64_t arg1,int64_t arg2,int64_t arg3)

{
    int iVar1;
    int64_t iVar2;
    uint32_t uVar3;
    int64_t iVar4;
    uint32_t uVar5;
    uint64_t uVar6;
    uint64_t uVar7;
    int64_t iVar8;
    uchar auStack_a8 [32];
    ulong uStack_88;
    uint32_t uStack_78;
    uchar auStack_74 [4];
    uint64_t uStack_70;
    int64_t iStack_68;
    int64_t *piStack_60;
    uint uStack_58;
    uint uStack_54;
    uint uStack_50;
    uint uStack_4c;
    ulong uStack_48;
    uint64_t uStack_40;
    
    uStack_40 = global.hTemplateFile.0x180327f38 ^ auStack_a8;
    iVar8 = 0;
    uStack_48 = 0;
    if (arg3 != 0) {
        *arg3 = 0;
    }
    piStack_60 = arg3;
    if (*arg2 != 0) {
        iVar2 = *(arg2 + 8);
        uVar6 = 0;
        iStack_68 = iVar2;
        if (*arg2 != 0) {
            do {
                iVar4 = uVar6 * 0x10 + iVar2;
                if (*(iVar4 + 8) != 0) {
                    uVar5 = *(iVar4 + 4);
                    if (uVar5 != 0) {
                        uVar7 = uVar5 + 4;
                        uVar3 = uVar7 & 7;
                        if ((uVar7 & 7) != 0) {
                            uVar3 = 8 - uVar3;
                            uVar7 = uVar7 + uVar3;
                        }
                        uStack_88 = 0;
                        uStack_58 = global.0x1802dd200;
                        uStack_54 = global.0x1802dd200._4_4_;
                        uStack_50 = global.0x1802dd208;
                        uStack_4c = global.0x1802dd208._4_4_;
                        uStack_70 = uVar7;
                        iVar1 = (*_sym.imp.KERNEL32.dll_WriteFile)(arg1,&uStack_58,0x10,auStack_74);
                        if (iVar1 == 0) goto code_r0x00018027dfa5;
                        uStack_70 = uStack_70 + 0x18;
                        uStack_88 = 0;
                        iVar1 = (*_sym.imp.KERNEL32.dll_WriteFile)(arg1,&uStack_70,8,auStack_74);
                        if (iVar1 == 0) goto code_r0x00018027dfa5;
                        uStack_88 = 0;
                        iVar1 = (*_sym.imp.KERNEL32.dll_WriteFile)(arg1,iVar4,4,&uStack_78);
                        if (iVar1 == 0) goto code_r0x00018027dfa5;
                        uStack_88 = 0;
                        iVar1 = (*_sym.imp.KERNEL32.dll_WriteFile)(arg1,*(iVar4 + 8),uVar5,&uStack_78);
                        if (iVar1 == 0) goto code_r0x00018027dfa5;
                        if (uVar3 != 0) {
                            uStack_88 = 0;
                            iVar1 = (*_sym.imp.KERNEL32.dll_WriteFile)(arg1,&uStack_48,uVar3,&uStack_78);
                            if ((iVar1 == 0) || (uVar3 != uStack_78)) goto code_r0x00018027dfa5;
                        }
                        iVar8 = iVar8 + 0x18 + uVar7;
                        iVar2 = iStack_68;
                    }
                }
                uVar5 = uVar6 + 1;
                uVar6 = uVar5;
            } while (uVar5 < *arg2);
        }
        if (piStack_60 != NULL) {
            *piStack_60 = iVar8;
        }
    }
code_r0x00018027dfa5:
    fcn.1802a2a80(uStack_40 ^ auStack_a8);
    return;
}

