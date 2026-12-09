
void sym.sfzplane_x64.dll_SfHelp_HitTestToolbar(int64_t arg1,int64_t arg2)

{
    int iVar1;
    int64_t iVar2;
    int iVar3;
    uchar auStack_78 [32];
    ulong uStack_58;
    int iStack_50;
    int iStack_4c;
    int iStack_48;
    int iStack_44;
    ulong uStack_40;
    ulong uStack_38;
    ulong uStack_30;
    ulong uStack_28;
    uint64_t uStack_20;
    
    uStack_20 = global.hTemplateFile.0x180327f38 ^ auStack_78;
    uStack_58 = *(arg2 + 0x20);
    (*_sym.imp.USER32.dll_ScreenToClient)(arg1,&uStack_58);
    iVar1 = (*_sym.imp.USER32.dll_SendMessageW)(arg1,0x418,0,0);
    iVar3 = 0;
    uStack_40 = 0;
    uStack_38 = 0;
    uStack_30 = 0;
    uStack_28 = 0;
    if (0 < iVar1) {
        do {
            iVar2 = (*_sym.imp.USER32.dll_SendMessageW)(arg1,0x41d,iVar3,&iStack_50);
            if ((((iVar2 != 0) && (iStack_50 <= uStack_58)) && (uStack_58 < iStack_48)) &&
               ((iStack_4c <= uStack_58._4_4_ && (uStack_58._4_4_ < iStack_44)))) {
                (*_sym.imp.USER32.dll_SendMessageW)(arg1,0x417,iVar3,&uStack_40);
                break;
            }
            iVar3 = iVar3 + 1;
        } while (iVar3 < iVar1);
    }
    if (uStack_40._4_4_ == 0) {
        fcn.1802a2a80(uStack_20 ^ auStack_78);
        return;
    }
    *(arg2 + 8) = uStack_40._4_4_;
    fcn.1802a2a80(uStack_20 ^ auStack_78);
    return;
}

