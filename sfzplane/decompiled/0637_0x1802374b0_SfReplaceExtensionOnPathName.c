
void sym.sfzplane_x64.dll_SfReplaceExtensionOnPathName(int64_t arg1,int64_t arg2,int64_t arg3)

{
    ushort *puVar1;
    int16_t iVar2;
    ushort *puVar3;
    int16_t *arg1_00;
    int iVar4;
    
    puVar1 = arg1 + (arg2 & 0xffffffffU) * 2;
    iVar2 = *arg1;
    if (iVar2 != 0) {
        arg1_00 = arg1;
        do {
            if ((iVar2 == 0x3a) || (iVar2 == 0x5c)) {
                arg1_00 = arg1 + 2;
            }
            iVar2 = *(arg1 + 2);
            arg1 = arg1 + 2;
        } while (iVar2 != 0);
        if ((*arg1_00 != 0) && (arg3 != 0)) {
            puVar3 = sym.sfzplane_x64.dll_SfGetFileNameExtensionPtrW(arg1_00);
            if ((*arg3 != 0x2e) && (puVar3 + 1 < puVar1)) {
                *puVar3 = 0x2e;
                puVar3 = puVar3 + 1;
            }
            iVar4 = puVar1 - puVar3 >> 1;
            if (0 < iVar4) {
                (*_sym.imp.api_ms_win_crt_string_l1_1_0.dll_wcsncpy_s)(puVar3,iVar4,arg3,0xffffffffffffffff);
            }
        }
    }
    return;
}

