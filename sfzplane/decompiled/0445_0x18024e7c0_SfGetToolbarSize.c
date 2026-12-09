
void sym.sfzplane_x64.dll_SfGetToolbarSize(int64_t arg1,int64_t arg2,int64_t arg3)

{
    uint32_t uVar1;
    int64_t iVar2;
    int64_t iVar3;
    int iVar4;
    uint64_t uVar5;
    uint uVar6;
    uint64_t uVar7;
    uchar auStack_88 [32];
    int iStack_68;
    int iStack_64;
    int iStack_60;
    int iStack_5c;
    ulong uStack_58;
    uint64_t uStack_50;
    ulong uStack_48;
    ulong uStack_40;
    uint64_t uStack_38;
    
    uStack_38 = global.hTemplateFile.0x180327f38 ^ auStack_88;
    uVar7 = arg3 & 0xffffffff;
    iVar4 = 0;
    if (arg3 == 0) {
        uVar7 = 0x14;
    }
    uVar6 = uVar7;
    uVar1 = (*_sym.imp.USER32.dll_SendMessageW)(arg1,0x418,0,0);
    if (0 < uVar1) {
        iVar3 = 0;
        uVar5 = uVar1;
        do {
            uStack_58 = 0;
            uStack_50 = 0;
            uStack_48 = 0;
            uStack_40 = 0;
            iVar2 = (*_sym.imp.USER32.dll_SendMessageW)(arg1,0x417,iVar3,&uStack_58);
            if ((iVar2 != 0) && ((uStack_50 & 8) == 0)) {
                (*_sym.imp.USER32.dll_SendMessageW)(arg1,0x433,uStack_58._4_4_,&iStack_68);
                iVar4 = iVar4 + (iStack_60 - iStack_68);
                if (uVar7 <= iStack_5c - iStack_64) {
                    uVar7 = iStack_5c - iStack_64;
                }
            }
            uVar6 = uVar7;
            iVar3 = iVar3 + 1;
            uVar5 = uVar5 - 1;
        } while (uVar5 != 0);
    }
    *(arg2 + 4) = uVar6;
    *arg2 = iVar4;
    fcn.1802a2a80(uStack_38 ^ auStack_88);
    return;
}

