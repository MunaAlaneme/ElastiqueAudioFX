
void sym.sfzplane_x64.dll_SfGetAppInstanceCount(int64_t arg1)

{
    uchar auStack_148 [32];
    uint auStack_128 [2];
    int64_t iStack_120;
    uint64_t uStack_18;
    
    uStack_18 = global.hTemplateFile.0x180327f38 ^ auStack_148;
    auStack_128[0] = 0;
    iStack_120 = arg1;
    (*_sym.imp.USER32.dll_EnumWindows)(0x1802511a0,auStack_128);
    fcn.1802a2a80(uStack_18 ^ auStack_148);
    return;
}

