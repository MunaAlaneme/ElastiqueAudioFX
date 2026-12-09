
void fcn.1802961a0(int64_t arg1)

{
    code *pcVar1;
    int64_t iVar2;
    uchar auStack_28 [32];
    
    iVar2 = (*global.0x180327f00)(arg1 & 0xffffffff);
    if (iVar2 == 0) {
        fcn.18028e600(auStack_28);
        sub.VCRUNTIME140.dll__CxxThrowException(auStack_28,0x1803159e0);
        pcVar1 = swi(3);
        (*pcVar1)();
        return;
    }
    global.0x18033d3a0 = global.0x18033d3a0 + arg1;
    return;
}

