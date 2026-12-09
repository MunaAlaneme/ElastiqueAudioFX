
void sym.sfzplane_x64.dll_Edit_CursorToEnd(int64_t arg1,int64_t arg2)

{
    int iVar1;
    int aiStackX_10 [2];
    uint auStackX_18 [4];
    
    (*_sym.imp.USER32.dll_SendMessageW)(arg1,0xb1,0xffffffffffffffff);
    if (arg2 != 0) {
        aiStackX_10[0] = -1;
        auStackX_18[0] = 0xffffffff;
        (*_sym.imp.USER32.dll_SendMessageW)(arg1,0xb0,aiStackX_10,auStackX_18);
        if (0 < aiStackX_10[0]) {
            iVar1 = (*_sym.imp.USER32.dll_SendMessageW)(arg1,0xc9,aiStackX_10[0],0);
            iVar1 = (*_sym.imp.USER32.dll_SendMessageW)(arg1,0xbb,iVar1,0);
            if (iVar1 < aiStackX_10[0]) {
                (*_sym.imp.USER32.dll_SendMessageW)(arg1,0xc2,0,&global.0x1802d0294);
            }
        }
    }
    return;
}

