
void sym.sfzplane_x64.dll_SfInsertSeparator(int64_t arg1,int64_t arg2)

{
    uchar auStack_98 [32];
    ulong uStack_78;
    uchar auStack_68 [36];
    char cStack_44;
    uchar auStack_40 [36];
    char cStack_1c;
    uint64_t uStack_18;
    
    uStack_18 = global.hTemplateFile.0x180327f38 ^ auStack_98;
    fcn.1802052d0(auStack_40,arg1,arg2 - 1);
    fcn.1802052d0(auStack_68,arg1,arg2 & 0xffffffff);
    if ((cStack_1c == '\0') && (cStack_44 == '\0')) {
        uStack_78 = 0;
        (*_sym.imp.USER32.dll_InsertMenuW)(arg1,arg2 & 0xffffffff,0xc00,0);
    }
    fcn.1802054d0(auStack_68);
    fcn.1802054d0(auStack_40);
    fcn.1802a2a80(uStack_18 ^ auStack_98);
    return;
}

