
void fcn.180228000(int64_t arg1,uint64_t arg2)

{
    bool bVar1;
    bool bVar2;
    uint uVar3;
    ulong uVar4;
    int64_t iVar5;
    int *piVar6;
    uint32_t uVar7;
    uint uVar8;
    
    uVar7 = arg2;
    *arg1 = uVar7;
    uVar8 = 1;
    *(arg1 + 0x2c) = uVar7 & 1;
    *(arg1 + 0x30) = (arg2 & 0x30) == 0;
    if (((arg2 & 0x30) == 0) || ((uVar7 >> 0xe & 1) != 0)) {
        uVar3 = 1;
    }
    else {
        uVar3 = 0;
    }
    *(arg1 + 0x34) = uVar3;
    *(arg1 + 0x38) = (arg2 & 0x8400) != 0;
    *(arg1 + 0x3c) = arg2 >> 10 & 1;
    *(arg1 + 0x40) = uVar7 >> 0xc & 1;
    uVar4 = sym.sfzplane_x64.dll_SfGetUICursor((uVar7 & 1) + 0xb);
    *(arg1 + 0x48) = uVar4;
    iVar5 = sym.sfzplane_x64.dll_XPTheme_GetDefault();
    if (iVar5 == 0) {
code_r0x000180228097:
        bVar2 = false;
    }
    else {
        piVar6 = sym.sfzplane_x64.dll_XPTheme_GetDefault();
        if ((*piVar6 == 0) || (*(global.0x18033d330 + 0x70) == 0)) goto code_r0x000180228097;
        bVar2 = true;
    }
    if (*(arg1 + 0x38) == 0) {
        bVar1 = false;
        if ((*arg1 & 0x2000) == 0) {
            bVar1 = bVar2;
        }
        if (!bVar1) goto code_r0x0001802280b4;
    }
    uVar8 = 0;
code_r0x0001802280b4:
    *(arg1 + 0x44) = uVar8;
    //WARNING: Could not recover jumptable at 0x0001802280f6. Too many branches
    //WARNING: Treating indirect jump as call
    (*_sym.imp.USER32.dll_PostMessageW)
              (*(arg1 + 0x50),5,0,CONCAT22(*(arg1 + 0xd4) - *(arg1 + 0xcc),*(arg1 + 0xd0) - *(arg1 + 200)));
    return;
}

