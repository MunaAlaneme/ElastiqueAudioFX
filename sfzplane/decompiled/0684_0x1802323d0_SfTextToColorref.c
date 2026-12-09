
//WARNING: Removing unreachable block (ram,0x0001802323a1)

void sym.sfzplane_x64.dll_SfTextToColorref(int64_t arg1)

{
    uchar auStack_b8 [32];
    uchar auStack_98 [128];
    uint64_t uStack_18;
    
    uStack_18 = global.hTemplateFile.0x180327f38 ^ auStack_b8;
    fcn.180235780(auStack_98,arg1,0x40);
    sym.sfzplane_x64.dll_SfHexToDWordToken(auStack_98,0);
    fcn.1802a2a80(uStack_18 ^ auStack_b8);
    return;
}

