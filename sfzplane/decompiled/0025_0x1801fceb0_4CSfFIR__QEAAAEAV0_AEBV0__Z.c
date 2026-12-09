
int64_t sym.sfzplane_x64.dll___4CSfFIR__QEAAAEAV0_AEBV0__Z(int64_t arg1,int64_t arg2)

{
    ulong uVar1;
    ulong *puVar2;
    ulong *puVar3;
    ulong *puVar4;
    int64_t iVar5;
    
    //public: class CSfFIR & __ptr64 __cdecl CSfFIR::operator=(class CSfFIR const & __ptr64) __ptr64
    iVar5 = 5;
    puVar2 = arg1;
    do {
        puVar4 = arg2;
        puVar3 = puVar2;
        uVar1 = puVar4[1];
        *puVar3 = *puVar4;
        puVar3[1] = uVar1;
        uVar1 = puVar4[3];
        puVar3[2] = puVar4[2];
        puVar3[3] = uVar1;
        uVar1 = puVar4[5];
        puVar3[4] = puVar4[4];
        puVar3[5] = uVar1;
        uVar1 = puVar4[7];
        puVar3[6] = puVar4[6];
        puVar3[7] = uVar1;
        uVar1 = puVar4[9];
        puVar3[8] = puVar4[8];
        puVar3[9] = uVar1;
        uVar1 = puVar4[0xb];
        puVar3[10] = puVar4[10];
        puVar3[0xb] = uVar1;
        uVar1 = puVar4[0xd];
        puVar3[0xc] = puVar4[0xc];
        puVar3[0xd] = uVar1;
        uVar1 = puVar4[0xf];
        puVar3[0xe] = puVar4[0xe];
        puVar3[0xf] = uVar1;
        iVar5 = iVar5 + -1;
        puVar2 = puVar3 + 0x10;
        arg2 = puVar4 + 0x10;
    } while (iVar5 != 0);
    uVar1 = puVar4[0x11];
    puVar3[0x10] = puVar4[0x10];
    puVar3[0x11] = uVar1;
    uVar1 = puVar4[0x13];
    puVar3[0x12] = puVar4[0x12];
    puVar3[0x13] = uVar1;
    uVar1 = puVar4[0x15];
    puVar3[0x14] = puVar4[0x14];
    puVar3[0x15] = uVar1;
    uVar1 = puVar4[0x17];
    puVar3[0x16] = puVar4[0x16];
    puVar3[0x17] = uVar1;
    uVar1 = puVar4[0x19];
    puVar3[0x18] = puVar4[0x18];
    puVar3[0x19] = uVar1;
    return arg1;
}

