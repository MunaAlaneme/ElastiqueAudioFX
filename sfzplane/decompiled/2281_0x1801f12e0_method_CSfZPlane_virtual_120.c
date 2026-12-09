
ulong method.CSfZPlane.virtual_120(int64_t arg1)

{
    int64_t arg1_00;
    ulong in_RDX;
    int64_t in_R8;
    
    fcn.180282630(arg1 + 0xf0,in_RDX,in_R8);
    arg1_00 = *(arg1 + 0x270);
    if (arg1_00 != 0) {
        fcn.1801f94f0(arg1_00);
        fcn.1802a29ec(arg1_00);
        *(arg1 + 0x270) = 0;
    }
    return 0;
}

