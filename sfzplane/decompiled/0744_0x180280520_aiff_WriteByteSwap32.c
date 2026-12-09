
void sym.sfzplane_x64.dll_aiff_WriteByteSwap32(uint64_t arg1,int64_t arg2)

{
    uchar uVar1;
    uchar uVar2;
    uchar *puVar3;
    uchar *puVar4;
    
    if (arg2 != 0) {
        puVar3 = arg1;
        do {
            uVar1 = puVar3[3];
            puVar4 = puVar3 + 4;
            puVar3[3] = *puVar3;
            uVar2 = puVar3[2];
            puVar3[2] = puVar3[1];
            puVar3[1] = uVar2;
            *puVar3 = uVar1;
            puVar3 = puVar4;
        } while (puVar4 < arg1 + (arg2 & 0xffffffffU) * 4);
    }
    return;
}

