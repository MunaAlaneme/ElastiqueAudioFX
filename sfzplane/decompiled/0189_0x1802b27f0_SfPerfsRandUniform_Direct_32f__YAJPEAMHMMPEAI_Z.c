
uint32_t sym.sfzplane_x64.dll__SfPerfsRandUniform_Direct_32f__YAJPEAMHMMPEAI_Z(void)

{
    uint32_t uVar1;
    uint32_t uVar2;
    
    //long int __cdecl SfPerfsRandUniform_Direct_32f(float * __ptr64, int, float, float, unsigned int * __ptr64)
    uVar1 = fcn.180006680();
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

