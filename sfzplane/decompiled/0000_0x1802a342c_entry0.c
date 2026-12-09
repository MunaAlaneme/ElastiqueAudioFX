
int entry0(int64_t arg1,uint64_t arg2,int64_t arg3)

{
    int iVar1;
    int iVar2;
    
    iVar2 = arg2;
    arg2 = arg2 & 0xffffffff;
    if (iVar2 == 1) {
        fcn.1802a42d4();
    }
    if ((iVar2 == 0) && (global.0x18033d530 < 1)) {
        iVar1 = 0;
    }
    else {
        if (iVar2 - 1U < 2) {
            if ((global.0x1802e4d70 != 0) && (iVar1 = (*global.0x1802ca1e0)(), iVar1 == 0)) {
                return 0;
            }
            iVar1 = fcn.1802a30d8(arg1,arg2,arg3);
            if (iVar1 == 0) {
                return 0;
            }
        }
        iVar1 = sym.sfzplane_x64.dll_DllMain(arg1,arg2,arg3);
        if ((iVar2 == 1) && (iVar1 == 0)) {
            sym.sfzplane_x64.dll_DllMain(arg1,0,arg3);
            fcn.1802a30d8(arg1,0,arg3);
            if (global.0x1802e4d70 != 0) {
                (*global.0x1802ca1e0)(arg1,0,arg3);
            }
        }
        if ((iVar2 == 0) || (iVar2 == 3)) {
            iVar2 = fcn.1802a30d8(arg1,arg2,arg3);
            iVar1 = 0;
            if (iVar2 != 0) {
                if (global.0x1802e4d70 == 0) {
                    iVar1 = 1;
                }
                else {
                    iVar1 = (*global.0x1802ca1e0)(arg1,arg2,arg3);
                }
            }
        }
    }
    return iVar1;
}

