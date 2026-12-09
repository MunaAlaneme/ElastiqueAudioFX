
uint64_t method.CSfSpinControl.virtual_112(int64_t arg1,ulong noname_1,int64_t arg2)

{
    uint64_t uVar1;
    uint64_t in_RAX;
    int16_t iVar2;
    float8 fVar3;
    float8 fVar4;
    
    fVar3 = *(arg1 + 0xb0);
    if (fVar3 == 0.0) {
        fVar3 = *(arg1 + 0xa8);
    }
    iVar2 = arg2;
    if (iVar2 < 1) {
        if (iVar2 < 0) {
            in_RAX = -iVar2;
            fVar3 = (-iVar2 * fVar3) / *0x1802cd580;
            if (fVar3 != 0.0) {
                fVar3 = *(arg1 + 0x68) - fVar3;
                fVar4 = *(arg1 + 0x70);
                if (*(arg1 + 0x70) <= fVar3) {
                    fVar4 = fVar3;
                }
                goto code_r0x0001802163d0;
            }
        }
    }
    else {
        in_RAX = iVar2;
        fVar3 = (iVar2 * fVar3) / *0x1802cd580;
        if (fVar3 != 0.0) {
            fVar3 = fVar3 + *(arg1 + 0x68);
            fVar4 = *(arg1 + 0x78);
            if (fVar3 <= *(arg1 + 0x78)) {
                fVar4 = fVar3;
            }
code_r0x0001802163d0:
            (**(*arg1 + 0x108))(fVar3,fVar4);
            if ((*(arg1 + 0x10) == 0) || (*(arg1 + 8) == 0)) {
                return 0;
            }
    //WARNING: Could not recover jumptable at 0x000180211a1f. Too many branches
    //WARNING: Treating indirect jump as call
            uVar1 = (*_sym.imp.USER32.dll_SendMessageW)(*(arg1 + 8),0x8065,arg1,*(arg1 + 0x30));
            return uVar1;
        }
    }
    return in_RAX;
}

