
//WARNING: Removing unreachable block (ram,0x000180237a21)

ulong sym.sfzplane_x64.dll_SfIsMatchWildCard(uint64_t arg1,int64_t arg2)

{
    int16_t iVar1;
    int iVar2;
    int16_t *piVar3;
    int16_t iVar4;
    
    iVar4 = *arg1;
    if ((iVar4 == 0x2a) && (*(arg1 + 2) == 0)) {
        return 1;
    }
    do {
        iVar1 = *arg2;
        if (iVar1 == 0) {
            if ((iVar4 != 0) && (iVar4 != 0x2a)) {
                if (iVar4 != 0x2e) {
                    return 0;
                }
                iVar1 = *(arg1 + 2);
code_r0x000180237a7d:
                if (iVar1 != 0) {
                    return 0;
                }
            }
            return 1;
        }
        if (iVar4 == 0) {
            if (iVar1 == 0x2e) {
                iVar1 = *(arg2 + 2);
            }
            goto code_r0x000180237a7d;
        }
        if (iVar4 == 0x2a) {
            arg1 = arg1 + 2;
            piVar3 = arg2;
            do {
                arg2 = piVar3;
                if ((iVar1 == 0x2e) || (iVar1 == *arg1)) break;
                arg2 = piVar3 + 1;
                if (iVar1 == 0) {
                    arg2 = piVar3;
                }
                iVar1 = *arg2;
                piVar3 = arg2;
            } while (iVar1 != 0);
            iVar4 = *arg1;
        }
        else {
            if (iVar4 != 0x3f) {
                if (iVar4 == 0) {
                    iVar2 = -1;
                }
                else {
                    iVar2 = sub.VCRUNTIME140.dll_memcmp(arg1,arg2,1);
                }
                if (iVar2 != 0) {
                    return 0;
                }
            }
            piVar3 = arg1 + 2;
            if (iVar4 == 0) {
                piVar3 = arg1;
            }
            arg2 = arg2 + 2;
            iVar4 = *piVar3;
            arg1 = piVar3;
        }
    } while( true );
}

