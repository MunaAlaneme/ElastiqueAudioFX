
ulong method.CSfSpinControl.virtual_8(int64_t arg1,int64_t arg2)

{
    ulong uVar1;
    
    uVar1 = fcn.1802118d0(arg1,arg2);
    if (uVar1 == 0) {
        return uVar1;
    }
    uVar1 = (*_sym.imp.USER32.dll_GetParent)(arg2);
    *(arg1 + 8) = uVar1;
    (**(*arg1 + 0x108))(arg1,*(arg1 + 0x68));
    return 1;
}

