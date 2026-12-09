
void fcn.180210880(int64_t arg1,int64_t arg2,int *arg3,int64_t arg4)

{
    int iVar1;
    uint uVar2;
    ulong *puVar3;
    ulong *puVar4;
    int64_t iVar5;
    ulong uVar6;
    int in_stack_00000028;
    uchar auStack_c8 [32];
    ulong uStack_a8;
    ulong *puStack_a0;
    int iStack_98;
    int iStack_90;
    uint uStack_88;
    ulong uStack_78;
    int iStack_70;
    int iStack_6c;
    int iStack_68;
    int iStack_64;
    uint64_t uStack_60;
    
    uStack_60 = global.hTemplateFile.0x180327f38 ^ auStack_c8;
    iVar1 = sub.gdiplus.dll_GdipTranslateWorldTransform(*arg2,arg4,in_stack_00000028,0);
    if (iVar1 != 0) {
        *(arg2 + 8) = iVar1;
    }
    if (*(arg1 + 0x28) == 0) {
        (**(*arg1 + 8))(arg1,arg2,arg3);
    }
    else {
        iVar5 = *(arg1 + 0x20);
        uVar6 = 0;
        if ((iVar5 == 0) && (*(arg1 + 8) != 0)) {
            (*_sym.imp.USER32.dll_GetClientRect)(*(arg1 + 8),&iStack_70);
            puVar3 = sub.gdiplus.dll_GdipAlloc(0x18);
            if (puVar3 == NULL) {
                puVar3 = NULL;
            }
            else {
                *puVar3 = vtable.Gdiplus::Bitmap.0;
                puStack_a0 = &uStack_78;
                uStack_a8 = 0;
                uStack_78 = 0;
                uVar2 = sub.gdiplus.dll_GdipCreateBitmapFromScan0
                                  (iStack_68 - iStack_70,iStack_64 - iStack_6c,0,0x26200a);
                *(puVar3 + 2) = uVar2;
                puVar3[1] = uStack_78;
            }
            *(arg1 + 0x20) = puVar3;
            iVar5 = 0;
            if (puVar3 != NULL) {
                puVar4 = sub.gdiplus.dll_GdipAlloc(0x10);
                if (puVar4 == NULL) {
                    puVar4 = NULL;
                }
                else {
                    uStack_78 = 0;
                    uVar2 = sub.gdiplus.dll_GdipGetImageGraphicsContext(puVar3[1],&uStack_78);
                    *(puVar4 + 1) = uVar2;
                    *puVar4 = uStack_78;
                }
                (**(*arg1 + 8))(arg1,puVar4,&iStack_70);
                iVar5 = *(arg1 + 0x20);
            }
        }
        iStack_90 = arg3[3] - arg3[1];
        iStack_98 = arg3[2] - *arg3;
        if (iVar5 != 0) {
            uVar6 = *(iVar5 + 8);
        }
        uStack_88 = 2;
        puStack_a0 = CONCAT44(puStack_a0._4_4_,arg3[1]);
        uStack_a8 = CONCAT44(uStack_a8._4_4_,*arg3);
        iVar1 = sub.gdiplus.dll_GdipDrawImagePointRectI(*arg2,uVar6);
        if (iVar1 != 0) {
            *(arg2 + 8) = iVar1;
        }
    }
    iVar1 = sub.gdiplus.dll_GdipTranslateWorldTransform
                      (*arg2,arg4 ^ global.0x1802ccc40,in_stack_00000028 ^ global.0x1802ccc40,0);
    if (iVar1 != 0) {
        *(arg2 + 8) = iVar1;
    }
    fcn.1802a2a80(uStack_60 ^ auStack_c8);
    return;
}

