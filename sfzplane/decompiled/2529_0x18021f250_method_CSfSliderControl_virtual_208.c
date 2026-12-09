
uint64_t method.CSfSliderControl.virtual_208(int64_t arg1,int64_t arg2,int64_t arg3,int64_t arg4)

{
    int iVar1;
    int64_t iVar2;
    uint64_t uVar3;
    float8 fVar4;
    
    iVar1 = arg2;
    fVar4 = 0.0;
    //switch table (8 cases) at 0x18021f320
    switch(iVar1) {
    case 0x21:
    case 0x22:
        fVar4 = *(arg1 + 0xf0);
        break;
    case 0x23:
    case 0x24:
        fVar4 = *(arg1 + 0xa8) - *(arg1 + 0xa0);
        break;
    case 0x25:
    case 0x26:
    case 0x27:
    case 0x28:
        fVar4 = *(arg1 + 0xe8);
    }
    uVar3 = iVar1 - 0x20;
    //switch table (9 cases) at 0x18021f340
    switch(uVar3) {
    case 0:
        fVar4 = *(arg1 + 0xb8);
        break;
    case 1:
    case 3:
    case 6:
    case 7:
        if (fVar4 == 0.0) {
            return uVar3;
        }
        fVar4 = fVar4 + *(arg1 + 0x98);
        break;
    case 2:
    case 4:
    case 5:
    case 8:
        if (fVar4 == 0.0) {
            return uVar3;
        }
        fVar4 = *(arg1 + 0x98) - fVar4;
        break;
    default:
        if (iVar1 == 9) {
            iVar2 = (*_sym.imp.USER32.dll_GetParent)(*(arg1 + 0x20));
            uVar3 = 0;
            if (iVar2 != 0) {
                uVar3 = (*_sym.imp.USER32.dll_PostMessageW)(iVar2,0x100,9,(arg4 & 0xffffU) << 0x10 | arg3 & 0xffffU);
            }
        }
        return uVar3;
    }
    (**(*arg1 + 0x108))(arg1,fVar4);
    if ((*(arg1 + 0x10) == 0) || (*(arg1 + 8) == 0)) {
        return 0;
    }
    //WARNING: Could not recover jumptable at 0x000180211a1f. Too many branches
    //WARNING: Treating indirect jump as call
    uVar3 = (*_sym.imp.USER32.dll_SendMessageW)(*(arg1 + 8),0x8065,arg1,*(arg1 + 0x30));
    return uVar3;
}

