
ulong fcn.180227c40(int64_t arg1)

{
    int64_t iVar1;
    int iVar2;
    int64_t iVar3;
    int iStackX_8;
    uint32_t uStackX_c;
    
    (*_sym.imp.USER32.dll_GetCursorPos)(&iStackX_8);
    (*_sym.imp.USER32.dll_ScreenToClient)(*(arg1 + 0x50),&iStackX_8);
    iVar2 = fcn.180226dc0(arg1,iStackX_8,uStackX_c);
    if (iVar2 != 5) {
        return 0;
    }
    iVar1 = *(arg1 + 0x48);
    iVar3 = (*_sym.imp.USER32.dll_GetCursor)();
    if (iVar3 != iVar1) {
        (*_sym.imp.USER32.dll_SetCursor)(iVar1);
    }
    return 1;
}

