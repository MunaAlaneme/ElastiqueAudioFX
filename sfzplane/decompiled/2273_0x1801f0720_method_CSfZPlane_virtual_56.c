
int64_t * method.CSfZPlane.virtual_56(uint64_t arg1,int64_t arg2)

{
    ulong uVar1;
    int64_t *piVar2;
    int64_t arg1_00;
    int64_t *piVar3;
    int aiStackX_10 [2];
    
    aiStackX_10[0] = 0;
    if (*(arg1 + 0xd8) == 0) {
        uVar1 = (*_sym.imp.KERNEL32.dll_GlobalAlloc)(0x40);
        piVar2 = (*_sym.imp.KERNEL32.dll_GlobalLock)(uVar1);
        if (piVar2 == NULL) {
            piVar2 = NULL;
        }
        else {
            fcn.1802adf10(piVar2,0,arg1,aiStackX_10);
            *piVar2 = vtable.CSfZPlaneInputPin.0;
            piVar2[3] = vtable.CSfZPlaneInputPin.1.0;
            piVar2[4] = vtable.CSfZPlaneInputPin.2.0;
            piVar2[0x1b] = vtable.CSfZPlaneInputPin.3.0;
        }
        *(arg1 + 0xd8) = piVar2;
        if (aiStackX_10[0] < 0) {
            if (piVar2 != NULL) {
                (**(*piVar2 + 0x18))(piVar2,1);
            }
            *(arg1 + 0xd8) = 0;
        }
    }
    piVar2 = *(arg1 + 0xe0);
    if (piVar2 == NULL) {
        uVar1 = (*_sym.imp.KERNEL32.dll_GlobalAlloc)(0x40);
        arg1_00 = (*_sym.imp.KERNEL32.dll_GlobalLock)(uVar1);
        if (arg1_00 == 0) {
            piVar2 = NULL;
        }
        else {
            piVar2 = fcn.1802ae450(arg1_00,0,arg1,aiStackX_10);
        }
        *(arg1 + 0xe0) = piVar2;
        if (aiStackX_10[0] < 0) {
            if (piVar2 != NULL) {
                (**(*piVar2 + 0x18))(piVar2,1);
            }
            *(arg1 + 0xe0) = 0;
            piVar2 = NULL;
        }
    }
    if (arg2 == 0) {
        return *(arg1 + 0xd8);
    }
    piVar3 = NULL;
    if (arg2 == 1) {
        piVar3 = piVar2;
    }
    return piVar3;
}

