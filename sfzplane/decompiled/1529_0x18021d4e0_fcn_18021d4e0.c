
void fcn.18021d4e0(int64_t arg1)

{
    uint uVar1;
    ulong *puVar2;
    ulong *puVar3;
    float8 fVar4;
    float8 fVar5;
    uint in_XMM1_Da;
    uint in_XMM1_Db;
    uint in_XMM2_Da;
    uint in_XMM2_Db;
    float8 in_XMM3_Qa;
    int unaff_XMM6_Da;
    int unaff_XMM6_Db;
    uint unaff_XMM7_Da;
    uint unaff_XMM7_Db;
    int unaff_XMM7_Dc;
    int unaff_XMM7_Dd;
    ulong in_stack_00000028;
    uint32_t in_stack_00000030;
    uchar auStack_58 [8];
    ulong uStack_50;
    ulong uStack_38;
    ulong *puStack_30;
    ulong uStack_28;
    int iStack_20;
    int iStack_1c;
    int iStack_18;
    int iStack_14;
    uint64_t uStack_10;
    
    uStack_28 = CONCAT44(unaff_XMM7_Db,unaff_XMM7_Da);
    if (1 < in_stack_00000030) {
        in_stack_00000030 = 0;
    }
    *(arg1 + 0x8c) = in_stack_00000030;
    *(arg1 + 0xa0) = CONCAT44(in_XMM1_Db,in_XMM1_Da);
    *(arg1 + 0xa8) = CONCAT44(in_XMM2_Db,in_XMM2_Da);
    *(arg1 + 0xc0) = CONCAT44(in_XMM2_Db,in_XMM2_Da) - CONCAT44(in_XMM1_Db,in_XMM1_Da);
    *(arg1 + 0xb8) = in_XMM3_Qa;
    if ((in_XMM3_Qa <= CONCAT44(in_XMM1_Db,in_XMM1_Da) && CONCAT44(in_XMM1_Db,in_XMM1_Da) != in_XMM3_Qa) ||
       (CONCAT44(in_XMM2_Db,in_XMM2_Da) <= in_XMM3_Qa && in_XMM3_Qa != CONCAT44(in_XMM2_Db,in_XMM2_Da))) {
        *(arg1 + 0xb8) = CONCAT44(in_XMM1_Db,in_XMM1_Da);
    }
    fVar5 = *(arg1 + 0xb0);
    if (fVar5 <= CONCAT44(in_XMM1_Db,in_XMM1_Da) && CONCAT44(in_XMM1_Db,in_XMM1_Da) != fVar5) {
        *(arg1 + 0xb0) = CONCAT44(in_XMM1_Db,in_XMM1_Da);
        fVar5 = CONCAT44(in_XMM1_Db,in_XMM1_Da);
    }
    if (CONCAT44(in_XMM2_Db,in_XMM2_Da) <= fVar5 && fVar5 != CONCAT44(in_XMM2_Db,in_XMM2_Da)) {
        *(arg1 + 0xb0) = CONCAT44(in_XMM2_Db,in_XMM2_Da);
    }
    fVar5 = 0.0;
    if (((CONCAT44(in_XMM1_Db,in_XMM1_Da) <= 0.0) || (CONCAT44(in_XMM2_Db,in_XMM2_Da) <= 0.0)) &&
       (in_stack_00000030 == 1)) {
        *(arg1 + 0x8c) = 0;
    }
    iStack_20 = unaff_XMM7_Dc;
    iStack_1c = unaff_XMM7_Dd;
    if (*(arg1 + 0x8c) == 1) {
        uStack_50 = 0x18021d595;
        iStack_18 = unaff_XMM6_Da;
        iStack_14 = unaff_XMM6_Db;
        fVar4 = sub.api_ms_win_crt_math_l1_1_0.dll_log(CONCAT44(in_XMM1_Db,in_XMM1_Da));
        *(arg1 + 200) = fVar4;
        uStack_50 = 0x18021d5a8;
        fVar5 = sub.api_ms_win_crt_math_l1_1_0.dll_log(CONCAT44(in_XMM2_Db,in_XMM2_Da));
        *(arg1 + 0xd0) = fVar5;
        fVar5 = fVar5 - fVar4;
    }
    else {
        *(arg1 + 200) = 0x3ff0000000000000;
        *(arg1 + 0xd0) = 0x3ff0000000000000;
    }
    *(arg1 + 0xd8) = fVar5;
    *(arg1 + 0xe0) = in_stack_00000028;
    uStack_50 = 0x18021d5f1;
    fcn.18021dc80(arg1);
    uStack_10 = global.hTemplateFile.0x180327f38 ^ auStack_58;
    puVar2 = *(arg1 + 0x78);
    if (puVar2 != NULL) {
        (***puVar2)(puVar2,1);
        *(arg1 + 0x78) = 0;
    }
    if (*(arg1 + 0x60) != 0) {
        (*_sym.imp.USER32.dll_GetClientRect)(*(arg1 + 0x60),&iStack_20);
        puVar2 = sub.gdiplus.dll_GdipAlloc(0x18);
        if (puVar2 == NULL) {
            puVar2 = NULL;
        }
        else {
            *puVar2 = vtable.Gdiplus::Bitmap.0;
            puStack_30 = &uStack_28;
            uStack_38 = 0;
            uStack_28 = 0;
            uVar1 = sub.gdiplus.dll_GdipCreateBitmapFromScan0(iStack_18 - iStack_20,iStack_14 - iStack_1c,0,0x26200a)
            ;
            *(puVar2 + 2) = uVar1;
            puVar2[1] = uStack_28;
        }
        *(arg1 + 0x78) = puVar2;
        if (puVar2 != NULL) {
            puVar3 = sub.gdiplus.dll_GdipAlloc(0x10);
            if (puVar3 == NULL) {
                puVar3 = NULL;
            }
            else {
                uStack_28 = 0;
                uVar1 = sub.gdiplus.dll_GdipGetImageGraphicsContext(puVar2[1],&uStack_28);
                *(puVar3 + 1) = uVar1;
                *puVar3 = uStack_28;
            }
            (**(*(arg1 + 0x58) + 8))(arg1 + 0x58,puVar3,&iStack_20);
        }
    }
    fcn.1802a2a80(uStack_10 ^ auStack_58);
    return;
}

