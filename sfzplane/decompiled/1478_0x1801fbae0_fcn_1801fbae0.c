
int64_t fcn.1801fbae0(int64_t arg1,int64_t arg2,int64_t arg3,int64_t arg4)

{
    int iVar1;
    int64_t *piVar2;
    ulong *puVar3;
    unkbyte7 Var5;
    int64_t iVar4;
    uint64_t auStack_28 [4];
    
    auStack_28[1] = 0xfffffffffffffffe;
    auStack_28[0] = 0;
    Var5 = arg3 >> 8;
    if (*(arg1 + 8) == 0) {
        fcn.1801fb860(arg1,arg2,CONCAT71(Var5,1),*arg1);
    }
    else {
        piVar2 = *arg1;
        if (arg3 == *piVar2) {
            if (*arg4 < *(arg3 + 0x1c)) {
                fcn.1801fb860(arg1,arg2,CONCAT71(Var5,1),arg3);
                return arg2;
            }
        }
        else if (arg3 == piVar2) {
            if (*(piVar2[2] + 0x1c) < *arg4) {
                fcn.1801fb860(arg1,arg2,0,piVar2[2]);
                return arg2;
            }
        }
        else {
            iVar1 = *arg4;
            iVar4 = arg3;
            if (iVar1 < *(arg3 + 0x1c)) {
                auStack_28[0] = arg3;
                piVar2 = fcn.1801fd090(auStack_28);
                iVar1 = *arg4;
                if (*(*piVar2 + 0x1c) < iVar1) {
                    if (*(*(auStack_28[0] + 0x10) + 0x19) == '\0') {
                        fcn.1801fb860(arg1,arg2,CONCAT71(iVar4 >> 8,1),arg3);
                        return arg2;
                    }
                    fcn.1801fb860(arg1,arg2,0,auStack_28[0]);
                    return arg2;
                }
            }
            if (*(arg3 + 0x1c) < iVar1) {
                auStack_28[0] = arg3;
                piVar2 = fcn.1801fcfb0(auStack_28);
                auStack_28[2] = *arg1;
                if ((*piVar2 == auStack_28[2]) || (*arg4 < *(auStack_28[0] + 0x1c))) {
                    if (*(*(arg3 + 0x10) + 0x19) == '\0') {
                        fcn.1801fb860(arg1,arg2,CONCAT71(iVar4 >> 8,1),auStack_28[0]);
                        return arg2;
                    }
                    fcn.1801fb860(arg1,arg2,0,arg3);
                    return arg2;
                }
            }
        }
        puVar3 = fcn.1801fbcd0(arg1,auStack_28 + 2,0,arg4);
        *arg2 = *puVar3;
    }
    return arg2;
}

