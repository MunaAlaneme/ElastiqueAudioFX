
int fcn.1802ad680(int64_t arg1,int64_t arg2,int64_t arg3)

{
    ulong *puVar1;
    uint *puVar2;
    int64_t iVar3;
    int iVar4;
    int64_t iVar5;
    uint32_t uVar6;
    uint32_t uVar7;
    int64_t iVar8;
    uint uStack_48;
    uint uStack_44;
    uint uStack_40;
    uint uStack_3c;
    ulong uStack_38;
    ulong uStack_30;
    uint uStack_28;
    uint uStack_24;
    uint uStack_20;
    uint uStack_1c;
    
    if (arg1 == 0) {
        return 1;
    }
    puVar2 = *arg1;
    uStack_48 = *puVar2;
    uStack_44 = puVar2[1];
    uStack_40 = puVar2[2];
    uStack_3c = puVar2[3];
    iVar4 = (**(*arg2 + 0x38))(arg2,&uStack_48);
    if (arg3 != 0) {
        puVar2 = *arg1;
        uStack_48 = *puVar2;
        uStack_44 = puVar2[1];
        uStack_40 = puVar2[2];
        uStack_3c = puVar2[3];
        iVar4 = (**(*arg2 + 0x18))(arg2,&uStack_48,*(arg1 + 8),*(arg1 + 0x10));
        if ((-1 < iVar4) && (uVar7 = 0, *(arg1 + 0x14) != 0)) {
            iVar5 = *(arg1 + 0x18);
            while( true ) {
                iVar8 = uVar7 * 0x38;
                puVar1 = iVar8 + iVar5;
                puVar2 = *(iVar8 + 0x18 + iVar5);
                uStack_48 = *puVar2;
                uStack_44 = puVar2[1];
                uStack_40 = puVar2[2];
                uStack_3c = puVar2[3];
                uStack_38 = **arg1;
                uStack_30 = (*arg1)[1];
                iVar4 = (**(*arg2 + 0x28))(arg2,&uStack_38,*puVar1,*(iVar8 + 8 + iVar5),*(puVar1 + 0xc),
                                           *(puVar1 + 2),*(puVar1 + 0x14),&uStack_48,puVar1[4]);
                if (iVar4 < 0) break;
                iVar5 = *(arg1 + 0x18);
                uVar6 = 0;
                if (*(iVar8 + 0x28 + iVar5) != 0) {
                    do {
                        iVar3 = *(iVar8 + 0x30 + iVar5);
                        puVar1 = *(iVar3 + 8 + uVar6 * 0x10);
                        uStack_38 = *puVar1;
                        uStack_30 = puVar1[1];
                        puVar2 = *(iVar3 + uVar6 * 0x10);
                        uStack_48 = *puVar2;
                        uStack_44 = puVar2[1];
                        uStack_40 = puVar2[2];
                        uStack_3c = puVar2[3];
                        puVar2 = *arg1;
                        uStack_28 = *puVar2;
                        uStack_24 = puVar2[1];
                        uStack_20 = puVar2[2];
                        uStack_1c = puVar2[3];
                        iVar4 = (**(*arg2 + 0x30))(arg2,&uStack_28,*(iVar8 + iVar5),&uStack_48,&uStack_38);
                        if (iVar4 < 0) goto code_r0x0001802ad830;
                        iVar5 = *(arg1 + 0x18);
                        uVar6 = uVar6 + 1;
                    } while (uVar6 < *(iVar8 + 0x28 + iVar5));
                }
                uVar7 = uVar7 + 1;
                if (*(arg1 + 0x14) <= uVar7) break;
            }
        }
    }
code_r0x0001802ad830:
    if (iVar4 == -0x7ff8fffe) {
        iVar4 = 0;
    }
    return iVar4;
}

