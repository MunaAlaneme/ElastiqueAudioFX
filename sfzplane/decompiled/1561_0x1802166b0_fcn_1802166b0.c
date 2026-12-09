
uint fcn.1802166b0(int64_t arg1,int64_t arg2,int64_t arg3,int64_t arg4)

{
    int iVar1;
    ulong uVar2;
    int64_t iVar3;
    uint64_t uVar4;
    uint uVar5;
    int64_t iVar6;
    uint32_t in_stack_00000028;
    uint32_t in_stack_00000030;
    
    uVar5 = 1;
    iVar6 = arg1;
    if ((arg3 != 0) && ((&global.0x180325bd0)[iVar6 * 5] == 0)) {
        uVar2 = (*_sym.imp.KERNEL32.dll_GlobalAlloc)(0x40,0x18);
        iVar3 = (*_sym.imp.KERNEL32.dll_GlobalLock)(uVar2);
        if (iVar3 == 0) {
            uVar4 = 0;
        }
        else {
            uVar4 = fcn.180210370(iVar3);
        }
        (&global.0x180325bd0)[iVar6 * 5] = uVar4;
        iVar1 = fcn.1802103f0(uVar4,arg3 & 0xffff,arg2,0);
        uVar5 = 1;
        if (iVar1 == 0) {
            uVar5 = 0;
        }
    }
    if ((arg4 != 0) && ((&global.0x180325bd8)[iVar6 * 5] == 0)) {
        uVar2 = (*_sym.imp.KERNEL32.dll_GlobalAlloc)(0x40);
        iVar3 = (*_sym.imp.KERNEL32.dll_GlobalLock)(uVar2);
        if (iVar3 == 0) {
            uVar4 = 0;
        }
        else {
            uVar4 = fcn.180210370(iVar3);
        }
        (&global.0x180325bd8)[iVar6 * 5] = uVar4;
        iVar1 = fcn.1802103f0(uVar4,arg4 & 0xffff,arg2,0);
        if (iVar1 == 0) {
            uVar5 = 0;
        }
    }
    if ((in_stack_00000028 != 0) && ((&global.0x180325be0)[iVar6 * 5] == 0)) {
        uVar2 = (*_sym.imp.KERNEL32.dll_GlobalAlloc)(0x40);
        iVar3 = (*_sym.imp.KERNEL32.dll_GlobalLock)(uVar2);
        if (iVar3 == 0) {
            uVar4 = 0;
        }
        else {
            uVar4 = fcn.180210370(iVar3);
        }
        (&global.0x180325be0)[iVar6 * 5] = uVar4;
        iVar1 = fcn.1802103f0(uVar4,in_stack_00000028 & 0xffff,arg2,0);
        if (iVar1 == 0) {
            uVar5 = 0;
        }
    }
    if (in_stack_00000030 != 0) {
        if ((&global.0x180325be8)[iVar6 * 5] == 0) {
            uVar2 = (*_sym.imp.KERNEL32.dll_GlobalAlloc)(0x40);
            iVar3 = (*_sym.imp.KERNEL32.dll_GlobalLock)(uVar2);
            if (iVar3 == 0) {
                uVar4 = 0;
            }
            else {
                uVar4 = fcn.180210370(iVar3);
            }
            (&global.0x180325be8)[iVar6 * 5] = uVar4;
            iVar1 = fcn.1802103f0(uVar4,in_stack_00000030 & 0xffff,arg2,0);
            if (iVar1 == 0) {
                uVar5 = 0;
            }
        }
    }
    return uVar5;
}

