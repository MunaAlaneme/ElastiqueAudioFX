
int method.CSfZPlaneInputPin.1.virtual_24_32(int64_t arg1,int64_t arg2,int64_t arg3)

{
    ulong uVar1;
    int iVar2;
    
    if ((arg2 == 0) || (arg3 == 0)) {
        return -0x7fffbffd;
    }
    uVar1 = *(arg1 + 0x28);
    (*_sym.imp.KERNEL32.dll_EnterCriticalSection)(uVar1);
    if (*(arg1 + 0x18) == 0) {
        if ((*(*(arg1 + 0x38) + 0x28) == 0) || (*(arg1 + 0x31) != '\0')) {
            iVar2 = (**(*(arg1 + -0x18) + 0x50))(arg1 + -0x18,arg2);
            if (iVar2 < 0) {
                (**(*(arg1 + -0x18) + 0x58))();
            }
            else {
                iVar2 = (**(*(arg1 + -0x18) + 0x40))(arg1 + -0x18,arg3);
                if (iVar2 == 0) {
                    *(arg1 + 0x18) = arg2;
                    (**(*arg2 + 8))(arg2);
                    iVar2 = (**(*(arg1 + -0x18) + 0x48))(arg1 + -0x18,arg3);
                    if (-1 < iVar2) {
                        iVar2 = (**(*(arg1 + -0x18) + 0x60))(arg1 + -0x18,arg2);
                        if (-1 < iVar2) {
                            iVar2 = 0;
                            goto code_r0x0001802a961b;
                        }
                    }
                    (**(**(arg1 + 0x18) + 0x10))();
                    *(arg1 + 0x18) = 0;
                    (**(*(arg1 + -0x18) + 0x58))(arg1 + -0x18);
                }
                else {
                    (**(*(arg1 + -0x18) + 0x58))(arg1 + -0x18);
                    if (((-1 < iVar2) || (iVar2 == -0x7fffbffb)) || (iVar2 == -0x7ff8ffa9)) {
                        iVar2 = -0x7ffbfdd6;
                    }
                }
            }
        }
        else {
            iVar2 = -0x7ffbfddc;
        }
    }
    else {
        iVar2 = -0x7ffbfdfc;
    }
code_r0x0001802a961b:
    (*_sym.imp.KERNEL32.dll_LeaveCriticalSection)(uVar1);
    return iVar2;
}

