
uint64_t fcn.1802a2f4c(int64_t arg1)

{
    int64_t iVar1;
    uint64_t uVar2;
    uint64_t uVar3;
    unkuint7 Var4;
    int64_t iVar5;
    
    uVar3 = 0x5a4d;
    if (((*0x180000000 == 0x5a4d) && (uVar2 = *0x18000003c, uVar3 = uVar2, *(uVar2 + 0x180000000) == 0x4550)) &&
       (uVar3 = 0x20b, *(uVar2 + 0x180000018) == 0x20b)) {
        iVar5 = uVar2 + 0x180000018 + *(uVar2 + 0x180000014);
        uVar3 = *(uVar2 + 0x180000006);
        iVar1 = iVar5 + uVar3 * 0x28;
        for (; iVar5 != iVar1; iVar5 = iVar5 + 0x28) {
            if ((*(iVar5 + 0xc) <= arg1 - 0x180000000U) &&
               (uVar3 = *(iVar5 + 8) + *(iVar5 + 0xc), arg1 - 0x180000000U < uVar3)) goto code_r0x0001802a2fc3;
        }
        iVar5 = 0;
code_r0x0001802a2fc3:
        if (iVar5 == 0) {
            uVar3 = uVar3 & 0xffffffffffffff00;
        }
        else {
            Var4 = uVar3 >> 8;
            if (*(iVar5 + 0x24) < 0) {
                uVar3 = Var4 << 8;
            }
            else {
                uVar3 = CONCAT71(Var4,1);
            }
        }
    }
    else {
        uVar3 = uVar3 & 0xffffffffffffff00;
    }
    return uVar3;
}

