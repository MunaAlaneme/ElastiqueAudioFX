
void sym.sfzplane_x64.dll_riff64_WriteChunkHeader(int64_t arg1,int64_t arg2,int arg3)

{
    int iVar1;
    uint in_R8;
    uchar auStack_68 [32];
    ulong uStack_48;
    uchar auStack_38 [8];
    int64_t iStack_30;
    uint uStack_28;
    uint uStack_24;
    uint uStack_20;
    uint uStack_1c;
    uint64_t uStack_18;
    
    iStack_30 = CONCAT44(in_R8,arg3);
    uStack_18 = global.hTemplateFile.0x180327f38 ^ auStack_68;
    uStack_28 = *arg2;
    uStack_24 = *(arg2 + 4);
    uStack_20 = *(arg2 + 8);
    uStack_1c = *(arg2 + 0xc);
    uStack_48 = 0;
    iVar1 = (*_sym.imp.KERNEL32.dll_WriteFile)(uStack_28,&uStack_28,0x10,auStack_38);
    if (iVar1 != 0) {
        iStack_30 = iStack_30 + 0x18;
        uStack_48 = 0;
        iVar1 = (*_sym.imp.KERNEL32.dll_WriteFile)(arg1,&iStack_30,8,auStack_38);
        if (iVar1 != 0) {
            fcn.1802a2a80(uStack_18 ^ auStack_68);
            return;
        }
    }
    fcn.1802a2a80(uStack_18 ^ auStack_68);
    return;
}

