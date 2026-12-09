
uint sym.sfzplane_x64.dll_RF64_FindChunkHeaderInRIFF(int64_t arg1,int64_t arg2,int64_t arg3,int64_t arg4)

{
    int iVar1;
    uint uVar2;
    
    iVar1 = sym.sfzplane_x64.dll_RF64_FindChunk(arg1,arg2,arg3,0);
    uVar2 = 0;
    if (iVar1 == 0) {
        uVar2 = 0x8004e00a;
    }
    return uVar2;
}

