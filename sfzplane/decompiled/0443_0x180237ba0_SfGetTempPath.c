
void sym.sfzplane_x64.dll_SfGetTempPath(int64_t arg1,int64_t arg2)

{
    uint32_t uVar1;
    
    uVar1 = (*_sym.imp.KERNEL32.dll_GetTempPathW)();
    if ((uVar1 != 0) && (uVar1 <= arg1)) {
        sym.sfzplane_x64.dll_SfGetLongPathName(arg2,arg2,arg1);
    }
    return;
}

