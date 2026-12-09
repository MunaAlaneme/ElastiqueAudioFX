
uint32_t sym.sfzplane_x64.dll__SfPerfsFFTFwd_CToC_32fc__YAJPEBXPEAX0PEAE_Z(void)

{
    uint32_t uVar1;
    uint32_t uVar2;
    
    //long int __cdecl SfPerfsFFTFwd_CToC_32fc(void const * __ptr64, void * __ptr64, void const * __ptr64, unsigned
    //char * __ptr64)
    uVar1 = fcn.180006800();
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

