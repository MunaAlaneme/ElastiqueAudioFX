
uint sym.sfzplane_x64.dll_SfValidateFileName(int64_t arg1,int64_t arg2)

{
    int16_t iVar1;
    int16_t *piVar2;
    int16_t iVar3;
    uint uVar4;
    
    uVar4 = 1;
    iVar1 = *arg1;
    while( true ) {
        do {
            piVar2 = arg1;
            iVar3 = iVar1;
            if (iVar3 == 0) {
                return uVar4;
            }
    //switch table (3 cases) at 0x180237238
            switch(iVar3) {
            case 10:
            case 0xd:
            case 0x22:
            case 0x2a:
            case 0x2f:
            case 0x3a:
            case 0x3c:
            case 0x3e:
            case 0x3f:
            case 0x5c:
            case 0x7c:
                uVar4 = 0;
                if (arg2 == 0) {
                    return 0;
                }
                *piVar2 = 0x5f;
                iVar3 = 0x5f;
            }
            arg1 = piVar2 + 1;
            if (iVar3 == 0) {
                arg1 = piVar2;
            }
            iVar1 = *arg1;
        } while ((iVar1 != 0) || ((iVar3 != 0x20 && (iVar3 != 0x2e))));
        uVar4 = 0;
        if (arg2 == 0) break;
        *piVar2 = 0x5f;
        iVar1 = *arg1;
    }
    return 0;
}

