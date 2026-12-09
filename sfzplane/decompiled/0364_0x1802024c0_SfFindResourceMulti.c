
void sym.sfzplane_x64.dll_SfFindResourceMulti(int64_t arg1,int64_t arg2,int64_t arg3,int64_t arg4)

{
    int64_t iVar1;
    int64_t iVar2;
    int iVar3;
    int64_t iVar4;
    int iVar5;
    int *in_stack_00000028;
    
    iVar5 = 0;
    iVar4 = arg4;
    if ((*(arg1 + 0x260) != 0) && (iVar3 = 0, 0 < arg4)) {
        iVar2 = 0;
        do {
            iVar1 = (*_sym.imp.KERNEL32.dll_FindResourceExW)
                              (*(arg1 + 0x260),*(arg3 + iVar2 * 8),arg2,*(arg1 + 0x268));
            if (iVar1 != 0) {
                if (in_stack_00000028 == NULL) {
                    return;
                }
                *in_stack_00000028 = iVar3;
                return;
            }
            iVar3 = iVar3 + 1;
            iVar2 = iVar2 + 1;
        } while (iVar2 < iVar4);
    }
    if (0 < iVar4) {
        iVar2 = 0;
        do {
            iVar1 = (*_sym.imp.KERNEL32.dll_FindResourceW)(*arg1,arg2,*(arg3 + iVar2 * 8));
            if (iVar1 != 0) {
                if (in_stack_00000028 == NULL) {
                    return;
                }
                *in_stack_00000028 = iVar5;
                return;
            }
            iVar5 = iVar5 + 1;
            iVar2 = iVar2 + 1;
        } while (iVar2 < iVar4);
    }
    return;
}

