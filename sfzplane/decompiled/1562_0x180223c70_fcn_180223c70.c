
bool fcn.180223c70(int64_t arg1,int64_t arg2,int64_t arg3)

{
    int iVar1;
    ulong uVar2;
    int64_t arg1_00;
    uint64_t arg1_01;
    bool bVar3;
    
    if (arg3 == 0) {
        return true;
    }
    if ((&global.0x18032fdc0)[arg1] == 0) {
        uVar2 = (*_sym.imp.KERNEL32.dll_GlobalAlloc)(0x40,0x18);
        arg1_00 = (*_sym.imp.KERNEL32.dll_GlobalLock)(uVar2);
        if (arg1_00 == 0) {
            arg1_01 = 0;
        }
        else {
            arg1_01 = fcn.180210370(arg1_00);
        }
        (&global.0x18032fdc0)[arg1] = arg1_01;
        iVar1 = fcn.1802103f0(arg1_01,arg3 & 0xffff,arg2,0);
        bVar3 = iVar1 != 0;
    }
    else {
        bVar3 = true;
    }
    return bVar3;
}

