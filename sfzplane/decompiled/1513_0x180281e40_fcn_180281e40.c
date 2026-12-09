
bool fcn.180281e40(LPCRITICAL_SECTION lpCriticalSection,int64_t arg2,int64_t arg3)

{
    float fVar1;
    float fVar2;
    int iVar3;
    int iVar4;
    bool bVar5;
    uint in_register_0000000c;
    int64_t iVar6;
    int64_t *piVar7;
    int64_t iVar8;
    int64_t iVar9;
    float afStackX_8 [4];
    uint32_t auStackX_18 [2];
    float8 fStackX_20;
    
    iVar6 = CONCAT44(in_register_0000000c,lpCriticalSection);
    auStackX_18[0] = arg3;
    (*_sym.imp.KERNEL32.dll_EnterCriticalSection)(iVar6 + 0x28);
    iVar9 = auStackX_18[0] * 0xb8 + *(iVar6 + 0x20);
    fVar1 = *(iVar9 + 0x88);
    iVar8 = auStackX_18[0] * 0xd0 + *(iVar6 + 0x98);
    iVar3 = *(iVar8 + 0xb0);
    if (-1 < iVar3) {
        if (iVar3 < 2) {
            *(iVar9 + 0x88) = ((*(iVar8 + 0xc) - *(iVar8 + 8)) / (*(iVar8 + 0x9c) - *(iVar8 + 0xa0))) * *arg2 + 0.0;
        }
        else if (iVar3 == 2) {
            fStackX_20 = CONCAT44(fStackX_20._4_4_,*arg2);
            *(iVar9 + 0x88) = ((*(iVar8 + 0xc) - *(iVar8 + 8)) / (*(iVar8 + 0x9c) - *(iVar8 + 0xa0))) * *arg2;
        }
        else if (iVar3 == 3) {
            fStackX_20 = *arg2;
            *(iVar9 + 0x88) = ((*(iVar8 + 0xc) - *(iVar8 + 8)) / (*(iVar8 + 0x9c) - *(iVar8 + 0xa0))) * fStackX_20;
        }
    }
    afStackX_8[0] = *(iVar9 + 0x88);
    fVar2 = *(iVar8 + 0xc);
    if (afStackX_8[0] <= fVar2) {
        fVar2 = *(iVar8 + 8);
        if (afStackX_8[0] < fVar2) {
            *(iVar9 + 0x88) = fVar2;
            afStackX_8[0] = fVar2;
        }
    }
    else {
        *(iVar9 + 0x88) = fVar2;
        afStackX_8[0] = fVar2;
    }
    bVar5 = fVar1 == afStackX_8[0];
    iVar3 = *(iVar9 + 0xa0);
    iVar4 = *(iVar9 + 0xb0);
    (*_sym.imp.KERNEL32.dll_LeaveCriticalSection)(iVar6 + 0x28);
    piVar7 = *(iVar6 + 0xa8);
    if (((piVar7 != NULL) && (!bVar5)) && (iVar4 == 0)) {
        if (iVar3 == 0) {
            (**(*piVar7 + 0x18))(piVar7,auStackX_18,1);
            piVar7 = *(iVar6 + 0xa8);
        }
        (**(*piVar7 + 0x20))(piVar7,auStackX_18,1,afStackX_8);
        if (iVar3 == 0) {
            (**(**(iVar6 + 0xa8) + 0x28))(*(iVar6 + 0xa8),auStackX_18,1);
        }
    }
    return bVar5;
}

