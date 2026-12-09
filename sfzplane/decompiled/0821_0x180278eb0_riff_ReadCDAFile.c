
void sym.sfzplane_x64.dll_riff_ReadCDAFile(int lpFileName,int64_t arg2,int64_t arg3,int64_t arg4)

{
    int64_t arg1;
    uint in_register_0000000c;
    uint *in_stack_00000028;
    uint *in_stack_00000030;
    uchar auStack_98 [32];
    uint uStack_78;
    uint uStack_70;
    ulong uStack_68;
    ulong uStack_58;
    ulong uStack_50;
    ulong uStack_48;
    uint64_t uStack_40;
    
    uStack_40 = global.hTemplateFile.0x180327f38 ^ auStack_98;
    uStack_68 = 0;
    uStack_70 = 0x8000080;
    uStack_58 = 0;
    uStack_50 = 0;
    uStack_48 = 0;
    uStack_78 = 3;
    arg1 = (*_sym.imp.KERNEL32.dll_CreateFileW)(CONCAT44(in_register_0000000c,lpFileName),0x80000000,1,0);
    if (arg1 != -1) {
        sym.sfzplane_x64.dll_riff_ReadRIFFCDDA(arg1,&uStack_58);
        (*_sym.imp.KERNEL32.dll_CloseHandle)(arg1);
    }
    if (arg2 != 0) {
        *arg2 = uStack_58._2_2_;
    }
    if (arg3 != 0) {
        *arg3 = uStack_50;
    }
    if (arg4 != 0) {
        *arg4 = (uStack_48._2_1_ * 0x3c + uStack_48._1_1_) * 0x4b + uStack_48;
    }
    if (in_stack_00000028 != NULL) {
        *in_stack_00000028 = uStack_50._4_4_;
    }
    if (in_stack_00000030 != NULL) {
        *in_stack_00000030 = uStack_58._4_4_;
    }
    fcn.1802a2a80(uStack_40 ^ auStack_98);
    return;
}

