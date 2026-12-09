
int sym.sfzplane_x64.dll_SfInitializeWav(int64_t arg1,uint64_t arg2,uint64_t arg3)

{
    int iVar1;
    int64_t arg1_00;
    bool bVar2;
    uint16_t uStack_1a;
    
    iVar1 = 5;
    if (arg3 != 3) {
        iVar1 = arg3;
    }
    if (iVar1 == 4) {
        iVar1 = 2;
    }
    if (*(arg2 + 0x10) != 0) {
        return -0x7ffb2000;
    }
    uStack_1a = *(arg2 + 0xc) >> 0x10;
    if (*arg2 == 1) {
        bVar2 = uStack_1a != 0x14;
        if (!bVar2) {
            uStack_1a = 0x18;
        }
        if ((*arg2 >> 0x10) * (uStack_1a >> 3) != (*(arg2 + 0xc) & 0xffff)) {
            return -0x7ffb2000;
        }
        if (!bVar2) {
            return -0x7ffb2000;
        }
    }
    arg1_00 = (*_sym.imp.KERNEL32.dll_CreateFileW)(arg1,0xc0000000,1,0,iVar1,0x80,0);
    if (arg1_00 == -1) {
        return -0x7ffb1ff9;
    }
    iVar1 = sym.sfzplane_x64.dll_riff_WriteFileID(arg1_00,0x45564157,0x26);
    if ((-1 < iVar1) && (iVar1 = sym.sfzplane_x64.dll_riff_WriteChunk(arg1_00,0x20746d66,arg2,0x12), -1 < iVar1)) {
        iVar1 = sym.sfzplane_x64.dll_riff_WriteChunkHeader(arg1_00,0x61746164,0);
    }
    (*_sym.imp.KERNEL32.dll_CloseHandle)(arg1_00);
    return iVar1;
}

