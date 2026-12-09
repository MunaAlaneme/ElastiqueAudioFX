
void fcn.1802961e0(void)

{
    code *pcVar1;
    int64_t iVar2;
    uchar auStack_28 [40];
    
    iVar2 = (*global.0x180327f08)();
    if (iVar2 == 0) {
        fcn.18028e600(auStack_28);
        sub.VCRUNTIME140.dll__CxxThrowException(auStack_28,0x1803159e0);
        pcVar1 = swi(3);
        (*pcVar1)();
        return;
    }
    return;
}

