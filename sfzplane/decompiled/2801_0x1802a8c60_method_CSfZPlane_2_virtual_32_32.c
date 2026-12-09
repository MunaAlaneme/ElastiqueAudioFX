
int method.CSfZPlane.2.virtual_32_32(int64_t arg1)

{
    uint *puVar1;
    int iVar2;
    int64_t *piVar3;
    int64_t *piStackX_8;
    uint uStack_18;
    uint uStack_14;
    uint uStack_10;
    uint uStack_c;
    
    piVar3 = (**(*(arg1 + -0x20) + 0x40))(arg1 + -0x20);
    if (piVar3 == NULL) {
        return 1;
    }
    (*_sym.imp.ole32.dll_CoInitialize)(0);
    iVar2 = (*_sym.imp.ole32.dll_CoCreateInstance)(0x1802de588,0,1,0x1802e14c8,&piStackX_8);
    if (-1 < iVar2) {
        puVar1 = *piVar3;
        uStack_18 = *puVar1;
        uStack_14 = puVar1[1];
        uStack_10 = puVar1[2];
        uStack_c = puVar1[3];
        iVar2 = (**(*piStackX_8 + 0x38))(piStackX_8,&uStack_18);
        if (iVar2 == -0x7ff8fffe) {
            iVar2 = 0;
        }
        (**(*piStackX_8 + 0x10))();
    }
    (*_sym.imp.ole32.dll_CoFreeUnusedLibraries)();
    (*_sym.imp.ole32.dll_CoUninitialize)();
    if (iVar2 == -0x7ff8fffe) {
        iVar2 = 0;
    }
    return iVar2;
}

