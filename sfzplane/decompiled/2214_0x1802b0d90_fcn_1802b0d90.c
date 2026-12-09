
void fcn.1802b0d90(int rguid,int64_t arg2,UINT *arg3,int64_t arg4,int64_t arg_200h)

{
    int iVar1;
    uint in_register_0000000c;
    int *in_stack_00000028;
    int64_t var_1a0h;
    uchar auStack_2d8 [32];
    int *piStack_2b8;
    int iStack_2b0;
    ulong uStack_2a8;
    ulong uStack_2a0;
    int aiStack_298 [20];
    int aiStack_248 [116];
    int lpString;
    uint64_t uStack_38;
    
    uStack_38 = global.hTemplateFile.0x180327f38 ^ auStack_2d8;
    (*_sym.imp.ole32.dll_StringFromGUID2)(CONCAT44(in_register_0000000c,rguid),aiStack_298,0x27);
    fcn.18020c510(aiStack_248,0x104,global.0x180327f70,aiStack_298);
    iVar1 = (*_sym.imp.ADVAPI32.dll_RegCreateKeyW)(0xffffffff80000000,aiStack_248,&uStack_2a8);
    if (iVar1 == 0) {
        fcn.18020c510(aiStack_248,0x104,0x1802cc7f0,arg2);
        piStack_2b8 = CONCAT44(piStack_2b8._4_4_,0x208);
        iVar1 = (*_sym.imp.ADVAPI32.dll_RegSetValueW)(uStack_2a8,0,1,aiStack_248);
        if (iVar1 == 0) {
            fcn.18020c510(aiStack_248,0x104,0x1802cc7f0,in_stack_00000028);
            iVar1 = (*_sym.imp.ADVAPI32.dll_RegCreateKeyW)(uStack_2a8,aiStack_248,&uStack_2a0);
            if (iVar1 == 0) {
                fcn.18020c510(aiStack_248,0x104,0x1802cc7f0,arg3);
                iVar1 = (*_sym.imp.KERNEL32.dll_lstrlenW)(aiStack_248);
                piStack_2b8 = CONCAT44(piStack_2b8._4_4_,iVar1 * 2 + 2);
                iVar1 = (*_sym.imp.ADVAPI32.dll_RegSetValueW)(uStack_2a0,0,1,aiStack_248);
                if (iVar1 == 0) {
                    fcn.18020c510(aiStack_248,0x104,0x1802cc7f0,arg4);
                    iVar1 = (*_sym.imp.KERNEL32.dll_lstrlenW)(aiStack_248);
                    iStack_2b0 = iVar1 * 2 + 2;
                    piStack_2b8 = aiStack_248;
                    (*_sym.imp.ADVAPI32.dll_RegSetValueExW)(uStack_2a0,L"ThreadingModel",0,1);
                    (*_sym.imp.ADVAPI32.dll_RegCloseKey)(uStack_2a8);
                    (*_sym.imp.ADVAPI32.dll_RegCloseKey)(uStack_2a0);
                }
                else {
                    (*_sym.imp.ADVAPI32.dll_RegCloseKey)(uStack_2a8);
                    (*_sym.imp.ADVAPI32.dll_RegCloseKey)(uStack_2a0);
                }
                goto code_r0x0001802b0f77;
            }
        }
        (*_sym.imp.ADVAPI32.dll_RegCloseKey)(uStack_2a8);
    }
code_r0x0001802b0f77:
    fcn.1802a2a80(uStack_38 ^ auStack_2d8);
    return;
}

