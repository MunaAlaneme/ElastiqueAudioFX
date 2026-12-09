
void sym.sfzplane_x64.dll_SfSaveUIColors(int64_t arg1,int64_t arg2,int64_t arg3)

{
    int iVar1;
    uint32_t uVar2;
    int64_t arg2_00;
    int64_t *piVar3;
    int64_t iVar4;
    char16_t *pcVar5;
    uchar auStack_278 [32];
    uint uStack_258;
    uchar auStack_248 [528];
    uint64_t uStack_38;
    
    uStack_38 = global.hTemplateFile.0x180327f38 ^ auStack_278;
    iVar1 = sym.sfzplane_x64.dll_SfDoesFileExist(arg1,0);
    if ((iVar1 == 0) || (iVar1 = sym.sfzplane_x64.dll_SfIsFileWritable(arg1), iVar1 != 0)) {
        if ((arg2 == 0) || (pcVar5 = arg2, *arg2 == 0)) {
            pcVar5 = L"colors";
        }
        arg2_00 = 0x104;
        (*_sym.imp.api_ms_win_crt_string_l1_1_0.dll_wcsncpy_s)(auStack_248,0x104,pcVar5,0xffffffffffffffff);
        piVar3 = 0x1802cec78;
        iVar4 = 0x1e;
        do {
            if (*(piVar3 + -1) < 0x1f) {
                uVar2 = sym.sfzplane_x64.dll_SfGetUIColor(*(piVar3 + -1),arg2_00);
                arg2_00 = *piVar3;
                uStack_258 = arg3;
                sym.sfzplane_x64.dll_SfWritePrivateProfileColorref(arg2,arg2_00,uVar2,arg1);
            }
            piVar3 = piVar3 + 2;
            iVar4 = iVar4 + -1;
        } while (iVar4 != 0);
    }
    fcn.1802a2a80(uStack_38 ^ auStack_278);
    return;
}

