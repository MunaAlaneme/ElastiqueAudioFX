
ulong fcn.1802aefb0(int64_t arg1,int64_t arg2,int64_t arg3)

{
    int64_t iVar1;
    int64_t *piVar2;
    int iVar3;
    uint32_t uVar4;
    ulong uVar5;
    int64_t iVar6;
    int64_t iVar7;
    char cVar8;
    int64_t *piStackX_8;
    int64_t *piStackX_18;
    uchar auStackX_20 [8];
    uchar auStack_78 [16];
    uint uStack_68;
    uint uStack_64;
    uint32_t uStack_60;
    ulong uStack_58;
    ulong uStack_50;
    
    iVar1 = *(arg1 + 0xd8);
    cVar8 = *(arg1 + 0x7c) != 0;
    uVar4 = *(iVar1 + 0xf8);
    if ((uVar4 & 1) == 0) {
        cVar8 = (*(arg1 + 0x7c) != 0) + '\x02';
    }
    iVar7 = iVar1 + 0x108;
    iVar6 = iVar1 + 0x100;
    if ((uVar4 >> 8 & 1) == 0) {
        iVar7 = 0;
    }
    piVar2 = *(*(arg1 + 0xe0) + 0xd8);
    if ((uVar4 & 0x10) == 0) {
        iVar6 = 0;
    }
    uVar5 = (**(*piVar2 + 0x38))(piVar2,&piStackX_8,iVar6,iVar7,cVar8);
    *arg3 = piStackX_8;
    if (-1 < uVar5) {
        iVar3 = (***piStackX_8)(piStackX_8,&global.0x1802e1428,&piStackX_18);
        if (iVar3 < 0) {
            uVar4 = *(iVar1 + 0xf8);
            if ((uVar4 & 0x10) != 0) {
                (**(*piStackX_8 + 0x30))(piStackX_8,iVar1 + 0x100,iVar1 + 0x108);
                uVar4 = *(iVar1 + 0xf8);
            }
            if ((uVar4 & 1) != 0) {
                (**(*piStackX_8 + 0x40))(piStackX_8,1);
                uVar4 = *(iVar1 + 0xf8);
            }
            if ((uVar4 & 4) != 0) {
                (**(*piStackX_8 + 0x80))(piStackX_8,1);
                *(arg1 + 0x7c) = 0;
            }
            iVar3 = (**(*arg2 + 0x88))(arg2,auStack_78,auStackX_20);
            if (iVar3 == 0) {
                (**(*piStackX_8 + 0x90))(piStackX_8,auStack_78,auStackX_20);
            }
        }
        else {
            (**(*piStackX_18 + 0x98))(piStackX_18,0x10,&uStack_68);
            uStack_64 = *(iVar1 + 0xf4);
            uStack_68 = 0x20;
            uStack_60 = (*(iVar1 + 0xf8) ^ uStack_60) & 8 ^ *(iVar1 + 0xf8);
            uStack_58 = *(iVar1 + 0x100);
            uStack_50 = *(iVar1 + 0x108);
            (**(*piStackX_18 + 0xa0))(piStackX_18,0x20,&uStack_68);
            if ((*(iVar1 + 0xf8) & 4) != 0) {
                *(arg1 + 0x7c) = 0;
            }
            (**(*piStackX_18 + 0x10))();
        }
        uVar5 = 0;
    }
    return uVar5;
}

