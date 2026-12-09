
int64_t sym.sfzplane_x64.dll_SfLoadResourceCustom(int64_t arg1,int64_t arg2,int64_t arg3,int64_t arg4)

{
    uint uVar1;
    int64_t iVar2;
    int64_t iVar3;
    
    if ((*(arg1 + 0x260) != 0) && (iVar2 = fcn.180202e00(arg1,*(arg1 + 0x268),arg2,arg3), iVar2 != 0)) {
        return iVar2;
    }
    iVar2 = 0;
    if (*arg1 == *(arg1 + 0x260)) {
        iVar2 = fcn.180202e00(arg1,0x409,arg2,arg3);
    }
    else {
        iVar3 = (*_sym.imp.KERNEL32.dll_FindResourceW)(*arg1,arg2,arg3);
        if (iVar3 != 0) {
            iVar2 = (*_sym.imp.KERNEL32.dll_LoadResource)(*arg1,iVar3);
            if (arg4 == 0) {
                return iVar2;
            }
            uVar1 = (*_sym.imp.KERNEL32.dll_SizeofResource)(*arg1,iVar3);
            *arg4 = uVar1;
        }
    }
    return iVar2;
}

