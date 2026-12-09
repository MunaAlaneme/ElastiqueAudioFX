
ulong fcn.1802a2cbc(void)

{
    int64_t iVar1;
    int iVar2;
    int64_t iVar3;
    ulong uVar4;
    int64_t unaff_GS_OFFSET;
    bool bVar5;
    
    iVar2 = fcn.1802a4020();
    if (iVar2 == 0) {
code_r0x0001802a2cea:
        uVar4 = 0;
    }
    else {
        iVar1 = *(*(unaff_GS_OFFSET + 0x30) + 8);
        do {
            iVar3 = 0;
            LOCK();
            bVar5 = *0x18033d4f0 == 0;
            if (bVar5) {
                *0x18033d4f0 = iVar1;
            }
            else {
                iVar3 = *0x18033d4f0;
            }
            UNLOCK();
            if (bVar5) goto code_r0x0001802a2cea;
        } while (iVar1 != iVar3);
        uVar4 = 1;
    }
    return uVar4;
}

