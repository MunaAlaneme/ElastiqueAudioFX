
uint64_t fcn.1802a7df0(int pUnkOuter,int64_t arg2,int64_t arg3,int64_t arg4)

{
    uint32_t uVar1;
    uint64_t uVar2;
    uint in_register_0000000c;
    int64_t *piStackX_20;
    int64_t *apiStack_18 [2];
    
    *arg4 = 0;
    uVar2 = (*_sym.imp.ole32.dll_CoCreateInstance)
                      (0x1802de958,CONCAT44(in_register_0000000c,pUnkOuter),1,&global.0x1802ddca8,&piStackX_20);
    if (-1 < uVar2) {
        uVar1 = (***piStackX_20)(piStackX_20,0x1802e1648,apiStack_18);
        if (-1 < uVar1) {
            uVar1 = (**(*apiStack_18[0] + 0x18))(apiStack_18[0],arg2 & 0xffffffff,arg3);
            (**(*apiStack_18[0] + 0x10))();
            if (-1 < uVar1) {
                *arg4 = piStackX_20;
                return 0;
            }
        }
        uVar2 = uVar1;
        (**(*piStackX_20 + 0x10))();
    }
    return uVar2;
}

