
void fcn.1802829a0(int64_t arg1,int64_t arg2,uint64_t arg3)

{
    uint32_t uVar1;
    int iVar2;
    uint32_t uVar3;
    int64_t *piVar4;
    int64_t *piVar5;
    uchar auStack_78 [32];
    int64_t iStack_58;
    int64_t iStack_50;
    int64_t iStack_48;
    int64_t iStack_40;
    uint uStack_38;
    uint64_t uStack_30;
    
    uStack_30 = global.hTemplateFile.0x180327f38 ^ auStack_78;
    piVar5 = (arg2 & 0xffffffffU) * 0x20 + arg3;
    for (piVar4 = arg3; piVar4 < piVar5; piVar4 = piVar4 + 4) {
        iVar2 = fcn.180282aa0(arg1,*piVar4,piVar4[1]);
        if (iVar2 < 0) goto code_r0x000180282a77;
    }
    uVar3 = 0;
    uVar1 = *arg1;
    for (; arg3 < piVar5; arg3 = arg3 + 0x20) {
        if (uVar3 < uVar1) {
            do {
                if (*arg3 <= *(uVar3 * *(arg1 + 8) + *(arg1 + 0x10))) break;
                uVar3 = uVar3 + 1;
            } while (uVar3 < uVar1);
        }
        iStack_58 = *arg3;
        iStack_50 = *(arg3 + 8);
        iStack_48 = *(arg3 + 0x10);
        iStack_40 = *(arg3 + 0x18);
        uStack_38 = 0;
        iVar2 = sym.sfzplane_x64.dll_SfList_InsertList(arg1,uVar3,&iStack_58,1);
        uVar3 = uVar3 + 1;
        if (iVar2 < 0) break;
    }
code_r0x000180282a77:
    fcn.1802a2a80(uStack_30 ^ auStack_78);
    return;
}

