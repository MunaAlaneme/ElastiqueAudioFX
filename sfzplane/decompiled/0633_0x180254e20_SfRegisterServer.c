
ulong sym.sfzplane_x64.dll_SfRegisterServer(int64_t arg1,int64_t arg2,int64_t arg3,int64_t arg4)

{
    ulong uVar1;
    
    if (arg4 == 0) {
        fcn.1802554b0(0xffffffff80000002,arg1,arg2,arg3);
        fcn.1802554b0(0xffffffff80000001,arg1,arg2,arg3);
        return 1;
    }
    uVar1 = fcn.1802554b0(0xffffffff80000002,arg1,arg2,arg3);
    if (uVar1 < 0) {
        uVar1 = fcn.1802554b0(0xffffffff80000001,arg1,arg2,arg3);
    }
    return uVar1;
}

