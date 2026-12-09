
int64_t fcn.1802b18f0(int64_t arg1,uint64_t arg2)

{
    int64_t iVar1;
    uint64_t uVar2;
    
    arg1 = *arg1;
    if (arg1 == 0) {
code_r0x0001802b1920:
        iVar1 = 0;
    }
    else {
        iVar1 = arg1;
        if (arg1 != 0) goto code_r0x0001802b1904;
        uVar2 = 0;
        while (uVar2 != arg2) {
            if (iVar1 == 0) {
                iVar1 = arg1;
            }
            else {
                iVar1 = *(iVar1 + 8);
            }
            if (iVar1 == 0) goto code_r0x0001802b1920;
code_r0x0001802b1904:
            uVar2 = *(iVar1 + 0x10);
        }
    }
    return iVar1;
}

