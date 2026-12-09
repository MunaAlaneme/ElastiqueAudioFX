
void sym.sfzplane_x64.dll_SfGrayMenu(int64_t arg1,int64_t arg2,int64_t arg3)

{
    int iVar1;
    int iVar2;
    int64_t iVar3;
    
    iVar2 = 10000;
    if (-1 < arg3) {
        iVar2 = arg3;
    }
    if (0 < iVar2) {
        iVar3 = 0;
        do {
            iVar1 = *(arg2 + iVar3 * 4);
            if (iVar1 == 0) {
                return;
            }
            (*_sym.imp.USER32.dll_EnableMenuItem)(arg1,iVar1,1);
            iVar3 = iVar3 + 1;
        } while (iVar3 < iVar2);
    }
    return;
}

