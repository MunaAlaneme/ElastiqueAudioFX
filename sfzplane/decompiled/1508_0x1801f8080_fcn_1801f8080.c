
void fcn.1801f8080(int64_t arg1)

{
    int64_t arg1_00;
    
    arg1_00 = *(arg1 + 0x188);
    *arg1 = vtable.CSfZPlaneTransform.1.0;
    *(arg1 + 8) = vtable.CSfZPlaneTransform.2.0;
    *(arg1 + 0x10) = vtable.CSfZPlaneTransform.3.0;
    *(arg1 + 0x18) = vtable.CSfZPlaneTransform.0;
    if (arg1_00 != 0) {
        fcn.1801f94f0(arg1_00);
        fcn.1802a29ec(arg1_00);
        *(arg1 + 0x188) = 0;
    }
    (*_sym.imp.KERNEL32.dll_DeleteCriticalSection)(arg1 + 0xb8);
    *(arg1 + 8) = vtable.CSfPlugInParams.1.0;
    *(arg1 + 0x10) = vtable.CSfPlugInParams.2.0;
    *(arg1 + 0x18) = vtable.CSfPlugInParams.0;
    fcn.180281a70(arg1 + 8);
    //WARNING: Could not recover jumptable at 0x0001802818e7. Too many branches
    //WARNING: Treating indirect jump as call
    (*_sym.imp.KERNEL32.dll_DeleteCriticalSection)(arg1 + 0x30);
    return;
}

