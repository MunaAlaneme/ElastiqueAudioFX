
void sym.sfzplane_x64.dll_SfMEditPrintF(ulong noname_0,int64_t arg1,int64_t arg2,int64_t arg3)

{
    bool bVar1;
    int64_t iVar2;
    uchar *puVar3;
    int64_t aiStackX_10 [2];
    ulong uStackX_20;
    ulong uStack_18;
    
    uStack_18 = 0x18020c15b;
    aiStackX_10[0] = arg1;
    aiStackX_10[1] = arg2;
    uStackX_20 = arg3;
    iVar2 = fcn.1802a2b80();
    iVar2 = -iVar2;
    *(*0x20 + iVar2 + 0x1030) = global.hTemplateFile.0x180327f38 ^ *0x20 + iVar2 + -0x10;
    bVar1 = true;
    if (arg1 == NULL) {
        *(&uStack_18 + iVar2) = 0x18020c18a;
        (*_sym.imp.USER32.dll_SetWindowTextW)();
        puVar3 = *0x20 + iVar2 + -0x10;
    }
    else {
        if (*arg1 == 0x7e) {
            bVar1 = false;
            do {
                arg1 = arg1 + 2;
                *(*0x20 + iVar2 + 0x1068) = arg1;
            } while (*arg1 == 0x7e);
        }
        *(aiStackX_10 + iVar2) = *0x20 + iVar2 + 0x1070;
        *(&uStack_18 + iVar2) = 0x18020c1d6;
        sym.sfzplane_x64.dll_SfNVPrintF(aiStackX_10 + iVar2 + 0x20,0x800,aiStackX_10 + iVar2 + 0x10,arg1);
        *(&uStack_18 + iVar2) = 0x18020c1ee;
        (*_sym.imp.USER32.dll_SendMessageW)(noname_0,0xb1,0xffffffffffffffff);
        *(&uStack_18 + iVar2) = 0x18020c204;
        (*_sym.imp.USER32.dll_SendMessageW)(noname_0,0xc2,0,aiStackX_10 + iVar2 + 0x20);
        puVar3 = *0x20 + iVar2 + -0x10;
        if (bVar1) {
            *(&uStack_18 + iVar2) = 0x18020c220;
            (*_sym.imp.USER32.dll_SendMessageW)(noname_0,0xb1,0xffffffffffffffff);
            *(&uStack_18 + iVar2) = 0x18020c238;
            (*_sym.imp.USER32.dll_SendMessageW)(noname_0,0xc2,0,0x180325b30);
            puVar3 = *0x20 + iVar2 + -0x10;
        }
    }
    *(puVar3 + -8) = 0x18020c24c;
    fcn.1802a2a80(*(puVar3 + 0x1040) ^ puVar3);
    return;
}

