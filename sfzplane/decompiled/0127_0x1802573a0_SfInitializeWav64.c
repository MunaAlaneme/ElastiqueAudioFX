
int sym.sfzplane_x64.dll_SfInitializeWav64(int64_t arg1,uint64_t arg2,uint64_t arg3)

{
    uint16_t uVar1;
    int iVar2;
    int64_t arg1_00;
    bool bVar3;
    uint64_t uStack_28;
    uint64_t uStack_20;
    ushort uStack_18;
    
    iVar2 = 5;
    if (arg3 != 3) {
        iVar2 = arg3;
    }
    if (iVar2 == 4) {
        iVar2 = 2;
    }
    if (*(arg2 + 0x10) != 0) {
        return -0x7ffb2000;
    }
    uStack_28 = *arg2;
    uStack_20 = *(arg2 + 8);
    uStack_18 = *(arg2 + 0x10);
    if (*arg2 == 1) {
        uVar1 = *(arg2 + 0xc) >> 0x10;
        bVar3 = uVar1 != 0x14;
        if (!bVar3) {
            uVar1 = 0x18;
        }
        if ((*arg2 >> 0x10) * (uVar1 >> 3) != (*(arg2 + 0xc) & 0xffff)) {
            return -0x7ffb2000;
        }
        if (!bVar3) {
            return -0x7ffb2000;
        }
    }
    arg1_00 = (*_sym.imp.KERNEL32.dll_CreateFileW)(arg1,0xc0000000,1,0,iVar2,0x80,0);
    if (arg1_00 == -1) {
        return -0x7ffb1ff9;
    }
    uStack_28 = global.0x1802d73d8;
    uStack_20 = global.0x1802d73e0;
    iVar2 = sym.sfzplane_x64.dll_riff64_WriteFileID(arg1_00,&uStack_28,0x6a);
    if (-1 < iVar2) {
        uStack_28 = *0x1802d73e8;
        uStack_20 = *0x1802d73f0;
        iVar2 = sym.sfzplane_x64.dll_riff64_WriteChunk(arg1_00,&uStack_28,arg2,0x12);
        if (-1 < iVar2) {
            uStack_28 = global.0x1802d73f8;
            uStack_20 = global.0x1802d7400;
            iVar2 = sym.sfzplane_x64.dll_riff64_WriteChunkHeader(arg1_00,&uStack_28,0);
        }
    }
    (*_sym.imp.KERNEL32.dll_CloseHandle)(arg1_00);
    return iVar2;
}

