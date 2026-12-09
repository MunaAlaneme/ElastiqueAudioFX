
int sym.sfzplane_x64.dll_SFSMPTE_SMPTEToFrameCount(int64_t arg1)

{
    uint32_t uVar1;
    int iVar2;
    int iVar3;
    uint32_t uVar4;
    
    iVar2 = 0;
    uVar4 = *(arg1 + 0x10);
    //switch table (6 cases) at 0x180256120
    switch(*arg1) {
    case 1:
    case 5:
        iVar3 = 0x1e;
        break;
    case 2:
        iVar3 = 0x1e;
        if (((uVar4 < 2) && (*(arg1 + 0xc) == 0)) && (*(arg1 + 8) != (*(arg1 + 8) / 10) * 10)) {
            uVar4 = 2;
        }
        iVar2 = *(arg1 + 4) * 0x6c;
        uVar1 = *(arg1 + 8);
        if (uVar1 != 0) {
            iVar2 = iVar2 + (uVar1 - uVar1 / 10) * 2;
        }
        break;
    case 3:
        iVar3 = 0x19;
        break;
    case 4:
    case 6:
        iVar3 = 0x18;
        break;
    default:
        return 0;
    }
    return (((*(arg1 + 4) * 0x3c + *(arg1 + 8)) * 0x3c + *(arg1 + 0xc)) * iVar3 - iVar2) + uVar4;
}

