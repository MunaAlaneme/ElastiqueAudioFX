
uint64_t fcn.18024b530(void)

{
    int iVar1;
    int iVar2;
    uint64_t in_RAX;
    uint64_t uVar3;
    uint64_t auStackX_10 [3];
    
    if (global.0x180326934 != 0) {
        return in_RAX;
    }
    iVar2 = (*_sym.imp.KERNEL32.dll_QueryPerformanceFrequency)(auStackX_10);
    iVar1 = *0x180326938;
    if ((iVar2 == 0) || (auStackX_10[0] == 0)) {
    //WARNING: Could not recover jumptable at 0x00018024b9cd. Too many branches
    //WARNING: Treating indirect jump as call
        uVar3 = (*global.0x180326958)(0x180326938);
        return uVar3;
    }
    global.0x180326930 = 1000;
    global.0x180326934 = 1;
    uVar3 = (auStackX_10[0] & 0xffffffff) / 1000;
    global.0x180326928 = uVar3;
    uVar3 = uVar3 / 1000;
    if (uVar3 == 0) {
        uVar3 = 1;
    }
    global.0x18032692c = uVar3;
    global.0x180326924 = (auStackX_10[0] & 0xffffffff) / uVar3;
    if (global.0x180326924 == 1000000) {
        global.0x180326924 = 0;
    }
    global.0x180326940 = 0x18024b6f0;
    global.0x180326948 = 0x18024b720;
    global.0x180326960 = 0x18024b7f0;
    global.0x180326950 = 0x18024b780;
    global.0x180326968 = 0x18024b850;
    global.0x180326958 = 0x18024b7c0;
    global.0x180326920 = auStackX_10[0];
    (*_sym.imp.KERNEL32.dll_QueryPerformanceCounter)(0x180326938,(auStackX_10[0] & 0xffffffff) % uVar3);
    return *0x180326938 - iVar1;
}

