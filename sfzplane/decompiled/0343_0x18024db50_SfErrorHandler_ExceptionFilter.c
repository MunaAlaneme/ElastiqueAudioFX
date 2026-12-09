
void sym.sfzplane_x64.dll_SfErrorHandler_ExceptionFilter(ulong *param_1,int64_t param_2)

{
    int iVar1;
    int64_t iVar2;
    uchar *puVar3;
    uchar *puVar4;
    uint auStackX_18 [4];
    uchar uStack0000000000000148;
    ulong uStack_10;
    
    uStack_10 = 0x18024db5c;
    iVar2 = fcn.1802a2b80();
    iVar2 = -iVar2;
    puVar3 = auStackX_18 + iVar2 + -0x20;
    *(*0x20 + iVar2 + 0x3028) = global.hTemplateFile.0x180327f38 ^ auStackX_18 + iVar2 + -0x20;
    if (**param_1 == -0x7ffffffe) goto code_r0x00018024dc90;
    *(auStackX_18 + iVar2) = 0;
    *(auStackX_18 + iVar2 + -0x28) = 0x18024db9b;
    sym.sfzplane_x64.dll_SfErrorHandler_DumpExceptionRecord
              (auStackX_18 + iVar2 + 0x10,0x1000,param_2,param_1,*(&uStack0000000000000148 + iVar2));
    if (global.0x18033d0e0 == 0) {
        puVar4 = auStackX_18 + iVar2 + -0x20;
        if (global.0x18033d0e8 == 0) {
            *(auStackX_18 + iVar2 + -0x28) = 0x18024dbbd;
            global.0x18033d0e8 = (*_sym.imp.KERNEL32.dll_GetModuleHandleW)(L"KERNEL32");
            *(auStackX_18 + iVar2 + -0x28) = 0x18024dbd4;
            global.0x18033d0e0 = (*_sym.imp.KERNEL32.dll_GetProcAddress)(global.0x18033d0e8);
            puVar4 = auStackX_18 + iVar2 + -0x20;
            if (global.0x18033d0e0 != 0) goto code_r0x00018024dbe0;
        }
    }
    else {
code_r0x00018024dbe0:
        puVar3 = auStackX_18 + iVar2 + -0x20;
        *(auStackX_18 + iVar2 + -0x28) = 0x18024dbe2;
        iVar1 = (*global.0x18033d0e0)();
        puVar4 = auStackX_18 + iVar2 + -0x20;
        if (iVar1 != 0) goto code_r0x00018024dc90;
    }
    puVar3 = puVar4;
    puVar4 = 0x7054;
    *(puVar3 + -8) = 0x18024dbfe;
    sub.VCRUNTIME140.dll_memset(&global.0x180331d80,0,0x7054);
    *(puVar3 + -8) = 0x18024dc0f;
    sym.sfzplane_x64.dll_SfErrorHandler_DetailsAddString(0x8004e017,0x18032f4a0,puVar4,param_1);
    if (puVar3[0x30] == '\0') {
        *(puVar3 + 0x1030) = 0;
    }
    else {
        param_1 = 0xffffffff;
        *(puVar3 + 0x28) = 0x1000;
        puVar4 = puVar3 + 0x30;
        *(puVar3 + 0x20) = puVar3 + 0x1030;
        *(puVar3 + -8) = 0x18024dc41;
        (*_sym.imp.KERNEL32.dll_MultiByteToWideChar)(0,1);
        *(puVar3 + 0x302e) = 0;
    }
    *(puVar3 + -8) = 0x18024dc65;
    sym.sfzplane_x64.dll_SfErrorHandler_DetailsAddString(0x8004e017,puVar3 + 0x1030,puVar4,param_1);
    *(puVar3 + -8) = 0x18024dc74;
    iVar2 = fcn.18024dd30(0,0x8004e017,0);
    *(puVar3 + -8) = 0x18024dc87;
    sym.sfzplane_x64.dll_SfErrorHandler_MsgBoxText(-1,0x30,iVar2,0);
code_r0x00018024dc90:
    *(puVar3 + -8) = 0x18024dca0;
    fcn.1802a2a80(*(puVar3 + 0x3030) ^ puVar3);
    return;
}

