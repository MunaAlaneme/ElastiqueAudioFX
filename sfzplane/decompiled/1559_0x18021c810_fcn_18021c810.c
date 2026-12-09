
uint fcn.18021c810(int64_t arg1,int64_t arg2,int64_t arg3,int64_t arg4)

{
    int64_t iVar1;
    int iVar2;
    ulong uVar3;
    int64_t iVar4;
    uint64_t uVar5;
    uint uVar6;
    
    uVar6 = 1;
    if ((arg3 != 0) && (iVar1 = arg1 * 0x48, *(iVar1 + 0x180325f98) == 0)) {
        uVar3 = (*_sym.imp.KERNEL32.dll_GlobalAlloc)(0x40,0x18);
        iVar4 = (*_sym.imp.KERNEL32.dll_GlobalLock)(uVar3);
        if (iVar4 == 0) {
            uVar5 = 0;
        }
        else {
            uVar5 = fcn.180210370(iVar4);
        }
        *(iVar1 + 0x180325f98) = uVar5;
        iVar2 = fcn.1802103f0(uVar5,arg3 & 0xffff,arg2,0);
        uVar6 = 1;
        if (iVar2 == 0) {
            uVar6 = 0;
        }
    }
    if ((arg4 != 0) && (iVar1 = arg1 * 0x48, *(iVar1 + 0x180325fa0) == 0)) {
        uVar3 = (*_sym.imp.KERNEL32.dll_GlobalAlloc)(0x40);
        iVar4 = (*_sym.imp.KERNEL32.dll_GlobalLock)(uVar3);
        if (iVar4 == 0) {
            uVar5 = 0;
        }
        else {
            uVar5 = fcn.180210370(iVar4);
        }
        *(iVar1 + 0x180325fa0) = uVar5;
        iVar2 = fcn.1802103f0(uVar5,arg4 & 0xffff,arg2,0);
        if (iVar2 == 0) {
            uVar6 = 0;
        }
    }
    return uVar6;
}

