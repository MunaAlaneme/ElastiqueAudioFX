
uint32_t sym.sfzplane_x64.dll__SfPerfsFFTInitAlloc_C_32fc__YAJPEAPEAXHHW4SfPerfHintAlgorithm___Z
                   (int64_t arg1,int64_t arg2,int64_t arg3,int64_t arg4)

{
    uint uVar1;
    uint32_t uVar2;
    uint32_t uVar3;
    
    //long int __cdecl SfPerfsFFTInitAlloc_C_32fc(void * __ptr64 * __ptr64, int, int, enum SfPerfHintAlgorithm)
    uVar1 = sym.sfzplane_x64.dll__SfPerfMapHintAlgorithm__YAHW4SfPerfHintAlgorithm___Z(arg4 & 0xffffffff);
    uVar2 = fcn.180006740(arg1,arg2 & 0xffffffff,arg3 & 0xffffffff,uVar1);
    if (uVar2 == 0xffffd8f1) {
        uVar2 = 0xffffff01;
    }
    else if (uVar2 == 0xffffd8f2) {
        uVar2 = 0xffffff00;
    }
    uVar3 = ((uVar2 ^ uVar2 >> 0x1f) - (uVar2 >> 0x1f)) + 0x4e600;
    if (uVar2 < 0) {
        return uVar3 | 0x80040000;
    }
    return uVar3 | 0x40000;
}

