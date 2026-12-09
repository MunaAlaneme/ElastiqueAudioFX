
void fcn.18021d640(int64_t arg1,int64_t arg2,int64_t arg3,int64_t arg4)

{
    uint uVar1;
    ulong *puVar2;
    ulong *puVar3;
    ulong uVar4;
    int in_stack_00000028;
    uchar auStack_58 [32];
    ulong uStack_38;
    uchar *puStack_30;
    ulong uStack_28;
    int iStack_20;
    int iStack_1c;
    int iStack_18;
    int iStack_14;
    uint64_t uStack_10;
    
    *(arg1 + 0x168) = arg2;
    *(arg1 + 0x16c) = arg3;
    if (*(arg1 + 0x170) != 0) {
        puStack_30 = 0x18021d67a;
        fcn.1802a29ec(*(arg1 + 0x178));
        if (*(arg1 + 0x170) != 0) {
            puStack_30 = 0x18021d690;
            fcn.1802a29ec(*(arg1 + 0x170));
        }
    }
    if (arg4 != 0) {
        puStack_30 = 0x18021d6a2;
        uVar4 = (*_sym.imp.KERNEL32.dll_GlobalAlloc)(0x40);
        puStack_30 = 0x18021d6ab;
        uVar4 = (*_sym.imp.KERNEL32.dll_GlobalLock)(uVar4);
        *(arg1 + 0x170) = uVar4;
        puStack_30 = 0x18021d6ca;
        (*_sym.imp.USER32.dll_LoadStringW)(*(arg1 + 0x90),arg4 & 0xffffffff,uVar4,0x20);
    }
    if (in_stack_00000028 != 0) {
        puStack_30 = 0x18021d6e0;
        uVar4 = (*_sym.imp.KERNEL32.dll_GlobalAlloc)(0x40);
        puStack_30 = 0x18021d6e9;
        uVar4 = (*_sym.imp.KERNEL32.dll_GlobalLock)(uVar4);
        *(arg1 + 0x178) = uVar4;
        puStack_30 = 0x18021d708;
        (*_sym.imp.USER32.dll_LoadStringW)(*(arg1 + 0x90),in_stack_00000028,uVar4,0x20);
    }
    puStack_30 = 0x18021d710;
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

