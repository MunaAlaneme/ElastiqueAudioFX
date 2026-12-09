
void sym.sfzplane_x64.dll_SfGetDialogUnitsForFont(int64_t arg1,int64_t arg2,int64_t arg3,int64_t arg4)

{
    uint uVar1;
    int iVar2;
    int64_t iVar3;
    int64_t iVar4;
    ulong uVar5;
    int *in_stack_00000030;
    uchar auStack_118 [32];
    int aiStack_f8 [4];
    int aiStack_e8 [4];
    uint uStack_d8;
    uchar uStack_d1;
    uchar auStack_cc [68];
    int aiStack_88 [4];
    int iStack_78;
    uint64_t uStack_48;
    
    uStack_48 = global.hTemplateFile.0x180327f38 ^ auStack_118;
    in_stack_00000030[0] = 0;
    in_stack_00000030[1] = 0;
    iVar3 = (*_sym.imp.USER32.dll_GetDC)(0);
    if (iVar3 != 0) {
        sub.VCRUNTIME140.dll_memset(aiStack_e8,0,0x5c);
        uStack_d8 = arg3;
        uStack_d1 = arg4;
        uVar1 = (*_sym.imp.GDI32.dll_GetDeviceCaps)(iVar3,0x5a);
        aiStack_e8[0] = (*_sym.imp.KERNEL32.dll_MulDiv)(arg2 & 0xffffffff,uVar1,0x48);
        aiStack_e8[0] = -aiStack_e8[0];
        (*_sym.imp.api_ms_win_crt_string_l1_1_0.dll_wcsncpy_s)(auStack_cc,0x20,arg1,0xffffffffffffffff);
        iVar4 = (*_sym.imp.GDI32.dll_CreateFontIndirectW)(aiStack_e8);
        if (iVar4 != 0) {
            uVar5 = (*_sym.imp.GDI32.dll_SelectObject)(iVar3,iVar4);
            iVar2 = (*_sym.imp.GDI32.dll_GetTextMetricsW)(iVar3,aiStack_88);
            if (iVar2 != 0) {
                (*_sym.imp.GDI32.dll_GetTextExtentPoint32W)
                          (iVar3,L"ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz",0x34,aiStack_f8);
                in_stack_00000030[1] = aiStack_88[0] + iStack_78;
                *in_stack_00000030 = (aiStack_f8[0] + 0x1a) / 0x34;
            }
            (*_sym.imp.GDI32.dll_SelectObject)(iVar3,uVar5);
            (*_sym.imp.GDI32.dll_DeleteObject)(iVar4);
        }
        (*_sym.imp.USER32.dll_ReleaseDC)(0,iVar3);
    }
    fcn.1802a2a80(uStack_48 ^ auStack_118);
    return;
}

