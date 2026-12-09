
void sym.sfzplane_x64.dll__SfAudio_InitWfxFlex__YAXPEAUtWAVEFORMATEX__KKKKKI_Z
               (int64_t arg1,int64_t arg2,int64_t arg3,int64_t arg4)

{
    bool bVar1;
    ulong uVar2;
    uint32_t uVar3;
    int iVar4;
    uint32_t uVar5;
    uint16_t uVar6;
    uint32_t in_stack_00000028;
    uint32_t in_stack_00000030;
    uint32_t in_stack_00000038;
    ulong uStack_18;
    
    uVar2 = *0x1802cf7e8;
    //void __cdecl SfAudio_InitWfxFlex(struct tWAVEFORMATEX * __ptr64, unsigned long int, unsigned long int, unsigned
    //long int, unsigned long int, unsigned long int, unsigned int)
    uVar6 = arg4;
    uVar5 = in_stack_00000030;
    if (in_stack_00000030 != 0) {
        uVar3 = 0;
        do {
            uVar3 = uVar3 + 1;
            uVar5 = uVar5 & uVar5 - 1;
        } while (uVar5 != 0);
        uVar5 = 0;
        if (uVar3 <= in_stack_00000028) {
            uVar5 = in_stack_00000030;
        }
        if (((2 < in_stack_00000028) || (in_stack_00000030 != (1LL << (in_stack_00000028 & 0x3f)) - 1U)) &&
           (0x27 < in_stack_00000038)) {
            bVar1 = false;
            goto code_r0x00018024379c;
        }
    }
    bVar1 = true;
code_r0x00018024379c:
    iVar4 = arg3;
    if (bVar1) {
        *(arg1 + 2) = in_stack_00000028;
        *(arg1 + 0xe) = uVar6;
        uVar5 = (uVar6 >> 3) * (in_stack_00000028 & 0xffff);
        *arg1 = arg2;
        *(arg1 + 4) = iVar4;
        *(arg1 + 0x10) = 0;
        *(arg1 + 0xc) = uVar5;
        *(arg1 + 8) = (uVar5 & 0xffff) * iVar4;
    }
    else {
        uStack_18._4_4_ = *0x1802cf7e0 >> 0x20;
        uStack_18 = CONCAT44(uStack_18._4_4_,arg2) & 0xffffffff0000ffff;
        *arg1 = 0xfffe;
        uVar3 = (uVar6 >> 3) * (in_stack_00000028 & 0xffff);
        *(arg1 + 2) = in_stack_00000028;
        *(arg1 + 4) = iVar4;
        *(arg1 + 0xe) = uVar6;
        *(arg1 + 0xc) = uVar3;
        *(arg1 + 8) = (uVar3 & 0xffff) * iVar4;
        *(arg1 + 0x10) = 0x16;
        *(arg1 + 0x12) = uVar6;
        if (uVar5 == 0) {
            uVar5 = (1LL << (in_stack_00000028 & 0x3f)) - 1;
        }
        *(arg1 + 0x14) = uVar5;
        *(arg1 + 0x18) = uStack_18;
        *(arg1 + 0x20) = uVar2;
    }
    return;
}

