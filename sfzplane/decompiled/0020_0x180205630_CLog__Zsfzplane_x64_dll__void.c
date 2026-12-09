
int64_t sym.sfzplane_x64.dll___4CLog__QEAAAEAV0_AEBV0__Z(int64_t arg1,int64_t arg2)

{
    ulong uVar1;
    ushort *puVar2;
    int64_t iVar3;
    int64_t iVar4;
    int64_t iVar5;
    
    //public: class CLog & __ptr64 __cdecl CLog::operator=(class CLog const & __ptr64) __ptr64
    puVar2 = arg1 + 0x20;
    *(arg1 + 8) = *(arg2 + 8);
    *(arg1 + 0x10) = *(arg2 + 0x10);
    iVar5 = arg2 - arg1;
    *(arg1 + 0x18) = *(arg2 + 0x18);
    iVar4 = 0x82;
    *(arg1 + 0x1c) = *(arg2 + 0x1c);
    iVar3 = 0x82;
    do {
        *puVar2 = *(iVar5 + puVar2);
        puVar2[1] = *(iVar5 + 2 + puVar2);
        puVar2 = puVar2 + 2;
        iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
    puVar2 = arg1 + 0x228;
    do {
        *puVar2 = *(puVar2 + iVar5);
        puVar2[1] = *(puVar2 + iVar5 + 2);
        puVar2 = puVar2 + 2;
        iVar4 = iVar4 + -1;
    } while (iVar4 != 0);
    uVar1 = *(arg2 + 0x438);
    *(arg1 + 0x430) = *(arg2 + 0x430);
    *(arg1 + 0x438) = uVar1;
    uVar1 = *(arg2 + 0x448);
    *(arg1 + 0x440) = *(arg2 + 0x440);
    *(arg1 + 0x448) = uVar1;
    *(arg1 + 0x450) = *(arg2 + 0x450);
    *(arg1 + 0x458) = *(arg2 + 0x458);
    return arg1;
}

