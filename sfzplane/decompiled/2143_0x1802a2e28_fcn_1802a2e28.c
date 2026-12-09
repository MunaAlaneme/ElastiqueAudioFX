
ulong fcn.1802a2e28(int64_t arg1)

{
    char cVar1;
    int64_t in_RDX;
    
    if (arg1 == 0) {
        global.0x18033d4f8 = 1;
    }
    fcn.1802a3ddc(arg1,in_RDX);
    cVar1 = fcn.1802c4950();
    if (cVar1 != '\0') {
        cVar1 = fcn.1802c4950();
        if (cVar1 != '\0') {
            return 1;
        }
        fcn.1802c495c(0);
    }
    return 0;
}

