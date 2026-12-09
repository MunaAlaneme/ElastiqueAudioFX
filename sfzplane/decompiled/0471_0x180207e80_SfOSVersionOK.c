
void sym.sfzplane_x64.dll_SfOSVersionOK(uint64_t arg1,int64_t arg2)

{
    uchar auStack_158 [32];
    uint uStack_138;
    uint32_t auStack_134 [71];
    uint64_t uStack_18;
    
    uStack_18 = global.hTemplateFile.0x180327f38 ^ auStack_158;
    //switch table (10 cases) at 0x180207fb4
    switch(arg1 & 0xffffffff) {
    case 0:
        break;
    case 1:
        break;
    case 2:
        break;
    case 4:
        break;
    case 5:
        break;
    case 6:
        break;
    case 7:
        break;
    case 8:
        break;
    case 9:
    }
    sub.VCRUNTIME140.dll_memset(auStack_134,0,0x118);
    uStack_138 = 0x11c;
    (*_sym.imp.KERNEL32.dll_GetVersionExW)(&uStack_138);
    fcn.1802a2a80(uStack_18 ^ auStack_158);
    return;
}

