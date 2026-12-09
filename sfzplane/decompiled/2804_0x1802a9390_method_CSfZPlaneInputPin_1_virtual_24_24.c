
int method.CSfZPlaneInputPin.1.virtual_24_24(int64_t arg1,int64_t arg2,int64_t arg3)

{
    ulong uVar1;
    int iVar2;
    int iVar3;
    int64_t iVar4;
    int64_t iVar5;
    uint32_t uVar6;
    int64_t *piStackX_10;
    
    if (arg2 == 0) {
        return -0x7fffbffd;
    }
    uVar1 = *(arg1 + 0x28);
    (*_sym.imp.KERNEL32.dll_EnterCriticalSection)(uVar1);
    if (*(arg1 + 0x18) != 0) {
        iVar2 = -0x7ffbfdfc;
        goto code_r0x0001802a94bc;
    }
    if ((*(*(arg1 + 0x38) + 0x28) != 0) && (*(arg1 + 0x31) == '\0')) {
        iVar2 = -0x7ffbfddc;
        goto code_r0x0001802a94bc;
    }
    piStackX_10 = NULL;
    if (arg3 == 0) {
code_r0x0001802a9437:
        iVar2 = -0x7ffbfdf9;
        uVar6 = 0;
        do {
            if (uVar6 == *(arg1 + 0x32)) {
                iVar4 = *arg2;
                iVar5 = arg2;
            }
            else {
                iVar4 = *arg1;
                iVar5 = arg1;
            }
            iVar3 = (**(iVar4 + 0x60))(iVar5,&piStackX_10);
            if (-1 < iVar3) {
                iVar3 = fcn.1802a8e20(arg1 + -0x18,arg2,arg3,piStackX_10);
                (**(*piStackX_10 + 0x10))();
                if (-1 < iVar3) goto code_r0x0001802a94ba;
                if (((iVar3 != -0x7fffbffb) && (iVar3 != -0x7ff8ffa9)) && (iVar3 != -0x7ffbfdd6)) {
                    iVar2 = iVar3;
                }
            }
            uVar6 = uVar6 + 1;
        } while (uVar6 < 2);
    }
    else {
        iVar2 = fcn.1802a7a90(arg3);
        if (iVar2 != 0) goto code_r0x0001802a9437;
        iVar2 = fcn.1802a8d30(arg1 + -0x18,arg2,arg3);
    }
    if (iVar2 < 0) {
        (**(*(arg1 + -0x18) + 0x58))(arg1 + -0x18);
    }
    else {
code_r0x0001802a94ba:
        iVar2 = 0;
    }
code_r0x0001802a94bc:
    (*_sym.imp.KERNEL32.dll_LeaveCriticalSection)(uVar1);
    return iVar2;
}

