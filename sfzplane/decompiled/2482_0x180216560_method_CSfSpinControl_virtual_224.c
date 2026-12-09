
uint64_t method.CSfSpinControl.virtual_224(int64_t arg1)

{
    uint32_t uVar1;
    uint64_t uVar2;
    float8 fVar3;
    float8 fVar4;
    float8 fVar5;
    
    uVar1 = *(arg1 + 0xbc);
    if (uVar1 == 2) {
        fVar3 = 0.0;
        if (*(arg1 + 0xa8) != 0.0) {
            fVar5 = *(arg1 + 0xa8) + *(arg1 + 0x68);
            fVar4 = *(arg1 + 0x78);
            if (fVar5 <= *(arg1 + 0x78)) {
                fVar4 = fVar5;
            }
code_r0x0001802165c1:
            (**(*arg1 + 0x108))(fVar3,fVar4);
            if ((*(arg1 + 0x10) == 0) || (*(arg1 + 8) == 0)) {
                return 0;
            }
    //WARNING: Could not recover jumptable at 0x000180211a1f. Too many branches
    //WARNING: Treating indirect jump as call
            uVar2 = (*_sym.imp.USER32.dll_SendMessageW)(*(arg1 + 8),0x8065,arg1,*(arg1 + 0x30));
            return uVar2;
        }
    }
    else if ((uVar1 == 3) && (*(arg1 + 0xa8) != 0.0)) {
        fVar3 = *(arg1 + 0x68) - *(arg1 + 0xa8);
        fVar4 = *(arg1 + 0x70);
        if (*(arg1 + 0x70) <= fVar3) {
            fVar4 = fVar3;
        }
        goto code_r0x0001802165c1;
    }
    return uVar1;
}

