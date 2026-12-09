
void sym.sfzplane_x64.dll_SfTextToColorrefTokenEx(int *arg1,int64_t arg2,int64_t arg3)

{
    ulong uVar1;
    uchar auStack_b8 [32];
    uchar auStack_98 [128];
    uint64_t uStack_18;
    
    uStack_18 = global.hTemplateFile.0x180327f38 ^ auStack_b8;
    uVar1 = fcn.180235780(auStack_98,arg1,0x40);
    sym.sfzplane_x64.dll_SfHexToDWordToken(auStack_98,0);
    if (arg3 != 0) {
        *arg3 = uVar1;
    }
    fcn.1802a2a80(uStack_18 ^ auStack_b8);
    return;
}

