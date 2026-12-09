
ulong sym.sfzplane_x64.dll__SfList_ConvertToInPlace__YAJPEAPEAUtSFLIST__PEAU1__Z(int64_t arg1,int64_t arg2)

{
    ulong *puVar1;
    uint uVar2;
    uint uVar3;
    uint uVar4;
    ulong uVar5;
    
    //long int __cdecl SfList_ConvertToInPlace(struct tSFLIST * __ptr64 * __ptr64, struct tSFLIST * __ptr64)
    if ((arg1 == 0) || (arg2 == 0)) {
        return 0x80070057;
    }
    puVar1 = *arg1;
    if ((puVar1 == NULL) || (*(puVar1 + 8) != 0x54525543)) {
        return 0x80070057;
    }
    if ((*(puVar1 + 0x44) & 8) == 0) {
        sub.VCRUNTIME140.dll_memset(arg2,0,0x88);
        uVar5 = puVar1[1];
        *arg2 = *puVar1;
        *(arg2 + 8) = uVar5;
        uVar5 = puVar1[3];
        *(arg2 + 0x10) = puVar1[2];
        *(arg2 + 0x18) = uVar5;
        uVar5 = puVar1[5];
        *(arg2 + 0x20) = puVar1[4];
        *(arg2 + 0x28) = uVar5;
        uVar5 = puVar1[7];
        *(arg2 + 0x30) = puVar1[6];
        *(arg2 + 0x38) = uVar5;
        uVar5 = puVar1[9];
        *(arg2 + 0x40) = puVar1[8];
        *(arg2 + 0x48) = uVar5;
        uVar5 = puVar1[0xb];
        *(arg2 + 0x50) = puVar1[10];
        *(arg2 + 0x58) = uVar5;
        uVar5 = puVar1[0xd];
        *(arg2 + 0x60) = puVar1[0xc];
        *(arg2 + 0x68) = uVar5;
        uVar2 = *(puVar1 + 0x74);
        uVar3 = *(puVar1 + 0xf);
        uVar4 = *(puVar1 + 0x7c);
        *(arg2 + 0x70) = *(puVar1 + 0xe);
        *(arg2 + 0x74) = uVar2;
        *(arg2 + 0x78) = uVar3;
        *(arg2 + 0x7c) = uVar4;
        *(arg2 + 0x80) = puVar1[0x10];
        *(arg2 + 0x44) = *(arg2 + 0x44) | 8;
        (*_sym.imp.api_ms_win_crt_heap_l1_1_0.dll_free)(puVar1);
        *arg1 = 0;
        return 0;
    }
    return 0x80004005;
}

