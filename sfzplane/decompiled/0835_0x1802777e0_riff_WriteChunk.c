
ulong sym.sfzplane_x64.dll_riff_WriteChunk(int64_t arg1,int64_t arg2,int64_t arg3,int64_t arg4)

{
    int iVar1;
    ulong uVar2;
    int arg3_00;
    int *in_stack_00000028;
    uchar auStack_18 [4];
    uchar auStack_14 [12];
    
    arg3_00 = arg4;
    uVar2 = sym.sfzplane_x64.dll_riff_WriteChunkHeader(arg1,arg2,arg3_00);
    if (-1 < uVar2) {
        iVar1 = (*_sym.imp.KERNEL32.dll_WriteFile)(arg1,arg3,arg4 & 0xffffffff,auStack_14,0);
        if (iVar1 != 0) {
            if ((arg4 & 1U) == 0) {
code_r0x000180277857:
                if (in_stack_00000028 != NULL) {
                    *in_stack_00000028 = arg3_00 + 8;
                }
                return 0;
            }
            auStack_18[0] = 0;
            iVar1 = (*_sym.imp.KERNEL32.dll_WriteFile)(arg1,auStack_18,1,auStack_14,0);
            if (iVar1 != 0) {
                arg3_00 = arg3_00 + 1;
                goto code_r0x000180277857;
            }
        }
        uVar2 = 0x8004e009;
    }
    return uVar2;
}

