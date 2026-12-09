
uint method.CSfZPlane.2.virtual_32_24(int64_t arg1)

{
    int iVar1;
    int64_t arg1_00;
    int64_t *apiStackX_8 [4];
    
    arg1_00 = (**(*(arg1 + -0x20) + 0x40))(arg1 + -0x20);
    if (arg1_00 == 0) {
        return 1;
    }
    (*_sym.imp.ole32.dll_CoInitialize)(0);
    iVar1 = (*_sym.imp.ole32.dll_CoCreateInstance)(0x1802de588,0,1,0x1802e14c8,apiStackX_8);
    if (-1 < iVar1) {
        fcn.1802ad680(arg1_00,apiStackX_8[0],1);
        (**(*apiStackX_8[0] + 0x10))();
    }
    (*_sym.imp.ole32.dll_CoFreeUnusedLibraries)();
    (*_sym.imp.ole32.dll_CoUninitialize)();
    return 0;
}

