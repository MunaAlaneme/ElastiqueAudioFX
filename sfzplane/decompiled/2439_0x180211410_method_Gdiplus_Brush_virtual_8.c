
ulong * method.Gdiplus::Brush.virtual_8(int64_t arg1)

{
    uint uVar1;
    int iVar2;
    ulong *puVar3;
    ulong auStackX_8 [4];
    
    auStackX_8[0] = 0;
    iVar2 = sub.gdiplus.dll_GdipCloneBrush(*(arg1 + 8),auStackX_8);
    if (iVar2 != 0) {
        *(arg1 + 0x10) = iVar2;
    }
    puVar3 = sub.gdiplus.dll_GdipAlloc(0x18);
    if (puVar3 == NULL) {
        sub.gdiplus.dll_GdipDeleteBrush(auStackX_8[0]);
        return NULL;
    }
    uVar1 = *(arg1 + 0x10);
    *puVar3 = vtable.Gdiplus::Brush.0;
    puVar3[1] = auStackX_8[0];
    *(puVar3 + 2) = uVar1;
    return puVar3;
}

