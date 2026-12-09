
void method.Gdiplus::Image.virtual_8(int64_t arg1)

{
    uint uVar1;
    int iVar2;
    ulong *puVar3;
    ulong auStackX_8 [4];
    
    auStackX_8[0] = 0;
    iVar2 = sub.gdiplus.dll_GdipCloneImage(*(arg1 + 8),auStackX_8);
    if (iVar2 != 0) {
        *(arg1 + 0x10) = iVar2;
    }
    puVar3 = sub.gdiplus.dll_GdipAlloc(0x18);
    if (puVar3 == NULL) {
        return;
    }
    uVar1 = *(arg1 + 0x10);
    *puVar3 = vtable.Gdiplus::Image.0;
    puVar3[1] = auStackX_8[0];
    *(puVar3 + 2) = uVar1;
    return;
}

