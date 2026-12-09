
//WARNING: Variable defined which should be unmapped: cbMultiByte

uint16_t * sym.sfzplane_x64.dll_SfGetPrintFromMultiByteString(int64_t arg1,int lpString)

{
    uint32_t uVar1;
    int iVar2;
    uint16_t *puVar3;
    uint in_register_00000014;
    char *pcVar4;
    int32_t cbMultiByte;
    
    pcVar4 = CONCAT44(in_register_00000014,lpString);
    uVar1 = (*_sym.imp.KERNEL32.dll_lstrlenA)(pcVar4);
    puVar3 = sym.sfzplane_x64.dll_SfGetTempStringBuffer(arg1,uVar1);
    if (puVar3 == NULL) {
        return &global.0x18032f420;
    }
    if ((pcVar4 != NULL) && (*pcVar4 != '\0')) {
        iVar2 = (*_sym.imp.KERNEL32.dll_MultiByteToWideChar)(0,1,pcVar4,0xffffffff,puVar3,uVar1 + 1);
        puVar3[uVar1 + 1 + -1] = 0;
        if ((0 < iVar2) && (iVar2 != 1)) {
            return puVar3;
        }
    }
    *puVar3 = 0;
    return puVar3;
}

