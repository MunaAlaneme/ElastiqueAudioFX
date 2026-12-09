
uint32_t sym.sfzplane_x64.dll__SfPerfsMinMax_64f__YAJPEBNHPEAN1_Z(void)

{
    uint32_t uVar1;
    uint32_t uVar2;
    
    //long int __cdecl SfPerfsMinMax_64f(double const * __ptr64, int, double * __ptr64, double * __ptr64)
    uVar1 = fcn.180006700();
    if (uVar1 == 0xffffd8f1) {
        uVar1 = 0xffffff01;
    }
    else if (uVar1 == 0xffffd8f2) {
        uVar1 = 0xffffff00;
    }
    uVar2 = ((uVar1 ^ uVar1 >> 0x1f) - (uVar1 >> 0x1f)) + 0x4e600;
    if (uVar1 < 0) {
        return uVar2 | 0x80040000;
    }
    return uVar2 | 0x40000;
}

