
void sym.sfzplane_x64.dll_SfLoadResource(int64_t arg1,int64_t arg2)

{
    int64_t iVar1;
    
    if ((*(arg1 + 0x260) == 0) || (iVar1 = (*_sym.imp.KERNEL32.dll_LoadResource)(), iVar1 == 0)) {
        (*_sym.imp.KERNEL32.dll_LoadResource)(*arg1,arg2);
        return;
    }
    return;
}

