
HRESULT sym.sfzplane_x64.dll_DllGetClassObject(int rclsid,int riid,LPVOID *ppv)

{
    int64_t *piVar1;
    int iVar2;
    uint in_register_0000000c;
    uint in_register_00000014;
    uint64_t *puVar3;
    int64_t iVar4;
    
    puVar3 = CONCAT44(in_register_00000014,riid);
    if (((*puVar3 != global.0x1802ddca8) || (puVar3[1] != global.0x1802ddcb0)) &&
       ((*puVar3 != global.0x1802ddcc8 || (puVar3[1] != global.0x1802ddcd0)))) {
        return -0x7fffbffe;
    }
    iVar2 = 0;
    if (0 < global.0x1803259c8) {
        iVar4 = 0x1803259d0;
        do {
            if ((**(iVar4 + 8) == *CONCAT44(in_register_0000000c,rclsid)) &&
               ((*(iVar4 + 8))[1] == CONCAT44(in_register_0000000c,rclsid)[1])) {
                piVar1 = fcn.1801f1ce0(0x18);
                if (piVar1 == NULL) {
                    piVar1 = NULL;
                }
                else {
                    fcn.1802a70f0(piVar1 + 1);
                    *piVar1 = vtable.CClassFactory.0;
                    piVar1[1] = iVar4;
                    *(piVar1 + 2) = 0;
                }
                *ppv = piVar1;
                if (piVar1 == NULL) {
                    return -0x7ff8fff2;
                }
                (**(*piVar1 + 8))(piVar1);
                return 0;
            }
            iVar2 = iVar2 + 1;
            iVar4 = iVar4 + 0x28;
        } while (iVar2 < global.0x1803259c8);
    }
    return -0x7ffbfeef;
}

