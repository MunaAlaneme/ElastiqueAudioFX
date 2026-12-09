
void method.CSfSliderControl.virtual_160(int64_t arg1,int64_t arg2)

{
    uint uVar1;
    ulong *puVar2;
    ulong *puVar3;
    int64_t in_R8;
    int64_t in_R9;
    uchar auStack_58 [32];
    ulong uStack_38;
    uchar *puStack_30;
    ulong uStack_28;
    int iStack_20;
    int iStack_1c;
    int iStack_18;
    int iStack_14;
    uint64_t uStack_10;
    
    puStack_30 = 0x18021ec7e;
    fcn.180212150(arg1,arg2,in_R8,in_R9);
    puStack_30 = 0x18021ec86;
    fcn.18021d930(arg1);
    puStack_30 = 0x18021ec8e;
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
            uStack_38 = 0;
            uStack_28 = 0;
            puStack_30 = &uStack_28;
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

