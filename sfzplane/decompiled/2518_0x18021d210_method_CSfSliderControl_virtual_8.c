
ulong method.CSfSliderControl.virtual_8(int64_t arg1,int64_t arg2)

{
    ulong uVar1;
    
    uVar1 = fcn.1802118d0(arg1,arg2);
    if (uVar1 == 0) {
        return uVar1;
    }
    uVar1 = (*_sym.imp.USER32.dll_GetParent)(arg2);
    *(arg1 + 8) = uVar1;
    fcn.18021d930(arg1);
    (**(*arg1 + 0x108))(arg1,*(arg1 + 0x98));
    fcn.1802106b0(arg1 + 0x58,*(arg1 + 0x20),0xffff0000);
    return 1;
}

