
uint fcn.18021f550(int64_t arg1,int64_t arg2,int64_t arg3,int64_t arg4)

{
    int iVar1;
    ulong uVar2;
    int64_t iVar3;
    uint64_t uVar4;
    uint uVar5;
    int64_t iVar6;
    uint32_t in_stack_00000028;
    uint32_t in_stack_00000030;
    uint32_t in_stack_00000038;
    uint32_t in_stack_00000040;
    uint32_t in_stack_00000048;
    uint32_t in_stack_00000050;
    
    uVar5 = 1;
    iVar6 = arg1;
    if ((arg3 != 0) && ((&global.0x180326048)[iVar6 * 9] == 0)) {
        uVar2 = (*_sym.imp.KERNEL32.dll_GlobalAlloc)(0x40,0x18);
        iVar3 = (*_sym.imp.KERNEL32.dll_GlobalLock)(uVar2);
        if (iVar3 == 0) {
            uVar4 = 0;
        }
        else {
            uVar4 = fcn.180210370(iVar3);
        }
        (&global.0x180326048)[iVar6 * 9] = uVar4;
        iVar1 = fcn.1802103f0(uVar4,arg3 & 0xffff,arg2,0);
        uVar5 = 1;
        if (iVar1 == 0) {
            uVar5 = 0;
        }
    }
    if ((arg4 != 0) && ((&global.0x180326050)[iVar6 * 9] == 0)) {
        uVar2 = (*_sym.imp.KERNEL32.dll_GlobalAlloc)(0x40);
        iVar3 = (*_sym.imp.KERNEL32.dll_GlobalLock)(uVar2);
        if (iVar3 == 0) {
            uVar4 = 0;
        }
        else {
            uVar4 = fcn.180210370(iVar3);
        }
        (&global.0x180326050)[iVar6 * 9] = uVar4;
        iVar1 = fcn.1802103f0(uVar4,arg4 & 0xffff,arg2,0);
        if (iVar1 == 0) {
            uVar5 = 0;
        }
    }
    if ((in_stack_00000028 != 0) && ((&global.0x180326058)[iVar6 * 9] == 0)) {
        uVar2 = (*_sym.imp.KERNEL32.dll_GlobalAlloc)(0x40);
        iVar3 = (*_sym.imp.KERNEL32.dll_GlobalLock)(uVar2);
        if (iVar3 == 0) {
            uVar4 = 0;
        }
        else {
            uVar4 = fcn.180210370(iVar3);
        }
        (&global.0x180326058)[iVar6 * 9] = uVar4;
        iVar1 = fcn.1802103f0(uVar4,in_stack_00000028 & 0xffff,arg2,0);
        if (iVar1 == 0) {
            uVar5 = 0;
        }
    }
    if ((in_stack_00000030 != 0) && ((&global.0x180326060)[iVar6 * 9] == 0)) {
        uVar2 = (*_sym.imp.KERNEL32.dll_GlobalAlloc)(0x40);
        iVar3 = (*_sym.imp.KERNEL32.dll_GlobalLock)(uVar2);
        if (iVar3 == 0) {
            uVar4 = 0;
        }
        else {
            uVar4 = fcn.180210370(iVar3);
        }
        (&global.0x180326060)[iVar6 * 9] = uVar4;
        iVar1 = fcn.1802103f0(uVar4,in_stack_00000030 & 0xffff,arg2,0);
        if (iVar1 == 0) {
            uVar5 = 0;
        }
    }
    if ((in_stack_00000038 != 0) && ((&global.0x180326068)[iVar6 * 9] == 0)) {
        uVar2 = (*_sym.imp.KERNEL32.dll_GlobalAlloc)(0x40);
        iVar3 = (*_sym.imp.KERNEL32.dll_GlobalLock)(uVar2);
        if (iVar3 == 0) {
            uVar4 = 0;
        }
        else {
            uVar4 = fcn.180210370(iVar3);
        }
        (&global.0x180326068)[iVar6 * 9] = uVar4;
        iVar1 = fcn.1802103f0(uVar4,in_stack_00000038 & 0xffff,arg2,0);
        if (iVar1 == 0) {
            uVar5 = 0;
        }
    }
    if ((in_stack_00000040 != 0) && ((&global.0x180326070)[iVar6 * 9] == 0)) {
        uVar2 = (*_sym.imp.KERNEL32.dll_GlobalAlloc)(0x40);
        iVar3 = (*_sym.imp.KERNEL32.dll_GlobalLock)(uVar2);
        if (iVar3 == 0) {
            uVar4 = 0;
        }
        else {
            uVar4 = fcn.180210370(iVar3);
        }
        (&global.0x180326070)[iVar6 * 9] = uVar4;
        iVar1 = fcn.1802103f0(uVar4,in_stack_00000040 & 0xffff,arg2,0);
        if (iVar1 == 0) {
            uVar5 = 0;
        }
    }
    if ((in_stack_00000048 != 0) && ((&global.0x180326078)[iVar6 * 9] == 0)) {
        uVar2 = (*_sym.imp.KERNEL32.dll_GlobalAlloc)(0x40);
        iVar3 = (*_sym.imp.KERNEL32.dll_GlobalLock)(uVar2);
        if (iVar3 == 0) {
            uVar4 = 0;
        }
        else {
            uVar4 = fcn.180210370(iVar3);
        }
        (&global.0x180326078)[iVar6 * 9] = uVar4;
        iVar1 = fcn.1802103f0(uVar4,in_stack_00000048 & 0xffff,arg2,0);
        if (iVar1 == 0) {
            uVar5 = 0;
        }
    }
    if (in_stack_00000050 != 0) {
        if ((&global.0x180326080)[iVar6 * 9] == 0) {
            uVar2 = (*_sym.imp.KERNEL32.dll_GlobalAlloc)(0x40);
            iVar3 = (*_sym.imp.KERNEL32.dll_GlobalLock)(uVar2);
            if (iVar3 == 0) {
                uVar4 = 0;
            }
            else {
                uVar4 = fcn.180210370(iVar3);
            }
            (&global.0x180326080)[iVar6 * 9] = uVar4;
            iVar1 = fcn.1802103f0(uVar4,in_stack_00000050 & 0xffff,arg2,0);
            if (iVar1 == 0) {
                uVar5 = 0;
            }
        }
    }
    return uVar5;
}

