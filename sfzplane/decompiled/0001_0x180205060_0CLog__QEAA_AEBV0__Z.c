
int64_t sym.sfzplane_x64.dll___0CLog__QEAA_AEBV0__Z(int64_t arg1,int64_t arg2)

{
    ulong *puVar1;
    ulong *puVar2;
    ulong uVar3;
    ulong *puVar4;
    int64_t iVar5;
    int64_t iVar6;
    ulong *puVar7;
    
    //public: void __cdecl CLog::constructor(class CLog const & __ptr64) __ptr64
    *arg1 = sym.sfzplane_x64.dll____7CLog__6B_;
    *(arg1 + 8) = *(arg2 + 8);
    *(arg1 + 0x10) = *(arg2 + 0x10);
    *(arg1 + 0x18) = *(arg2 + 0x18);
    *(arg1 + 0x1c) = *(arg2 + 0x1c);
    iVar5 = 4;
    iVar6 = 4;
    puVar4 = arg2 + 0x20;
    puVar7 = arg1 + 0x20;
    do {
        puVar1 = puVar7 + 0x10;
        uVar3 = puVar4[1];
        puVar2 = puVar4 + 0x10;
        *puVar7 = *puVar4;
        puVar7[1] = uVar3;
        uVar3 = puVar4[3];
        puVar7[2] = puVar4[2];
        puVar7[3] = uVar3;
        uVar3 = puVar4[5];
        puVar7[4] = puVar4[4];
        puVar7[5] = uVar3;
        uVar3 = puVar4[7];
        puVar7[6] = puVar4[6];
        puVar7[7] = uVar3;
        uVar3 = puVar4[9];
        puVar7[8] = puVar4[8];
        puVar7[9] = uVar3;
        uVar3 = puVar4[0xb];
        puVar7[10] = puVar4[10];
        puVar7[0xb] = uVar3;
        uVar3 = puVar4[0xd];
        puVar7[0xc] = puVar4[0xc];
        puVar7[0xd] = uVar3;
        uVar3 = puVar4[0xf];
        puVar7[0xe] = puVar4[0xe];
        puVar7[0xf] = uVar3;
        iVar6 = iVar6 + -1;
        puVar4 = puVar2;
        puVar7 = puVar1;
    } while (iVar6 != 0);
    *puVar1 = *puVar2;
    puVar4 = arg2 + 0x228;
    puVar7 = arg1 + 0x228;
    do {
        puVar1 = puVar7 + 0x10;
        uVar3 = puVar4[1];
        puVar2 = puVar4 + 0x10;
        *puVar7 = *puVar4;
        puVar7[1] = uVar3;
        uVar3 = puVar4[3];
        puVar7[2] = puVar4[2];
        puVar7[3] = uVar3;
        uVar3 = puVar4[5];
        puVar7[4] = puVar4[4];
        puVar7[5] = uVar3;
        uVar3 = puVar4[7];
        puVar7[6] = puVar4[6];
        puVar7[7] = uVar3;
        uVar3 = puVar4[9];
        puVar7[8] = puVar4[8];
        puVar7[9] = uVar3;
        uVar3 = puVar4[0xb];
        puVar7[10] = puVar4[10];
        puVar7[0xb] = uVar3;
        uVar3 = puVar4[0xd];
        puVar7[0xc] = puVar4[0xc];
        puVar7[0xd] = uVar3;
        uVar3 = puVar4[0xf];
        puVar7[0xe] = puVar4[0xe];
        puVar7[0xf] = uVar3;
        iVar5 = iVar5 + -1;
        puVar4 = puVar2;
        puVar7 = puVar1;
    } while (iVar5 != 0);
    *puVar1 = *puVar2;
    uVar3 = *(arg2 + 0x438);
    *(arg1 + 0x430) = *(arg2 + 0x430);
    *(arg1 + 0x438) = uVar3;
    uVar3 = *(arg2 + 0x448);
    *(arg1 + 0x440) = *(arg2 + 0x440);
    *(arg1 + 0x448) = uVar3;
    *(arg1 + 0x450) = *(arg2 + 0x450);
    *(arg1 + 0x458) = *(arg2 + 0x458);
    return arg1;
}

