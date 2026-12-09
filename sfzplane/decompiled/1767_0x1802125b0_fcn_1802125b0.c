
float fcn.1802125b0(int64_t arg1)

{
    int iVar1;
    int64_t iVar2;
    float fVar3;
    
    fVar3 = global.0x1802cb740;
    if (arg1 == 0) {
        return global.0x1802cb740;
    }
    iVar2 = (*_sym.imp.USER32.dll_GetDC)();
    if (iVar2 != 0) {
        iVar1 = (*_sym.imp.GDI32.dll_GetDeviceCaps)(iVar2,0x5a);
        fVar3 = iVar1 / global.0x1802ccd58;
        (*_sym.imp.USER32.dll_ReleaseDC)(arg1,iVar2);
    }
    return fVar3;
}

