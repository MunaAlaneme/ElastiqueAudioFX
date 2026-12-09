
bool sym.sfzplane_x64.dll_SfBitmapColorTranslate(int64_t arg1,LPVOID *arg2,int64_t arg3)

{
    int iVar1;
    uint uVar2;
    int64_t iVar3;
    ulong uVar4;
    ulong uVar5;
    ulong uVar6;
    uint uVar8;
    ulong uVar7;
    
    if ((arg2[2] != 1) || (*(arg2 + 0x12) != 1)) {
        iVar1 = (*_sym.imp.GDI32.dll_GetPixel)(arg1,0,0);
        if (iVar1 != arg3) {
            uVar8 = 0;
            iVar3 = (*_sym.imp.GDI32.dll_CreateBitmap)(*(arg2 + 4),arg2[1],1,1,0);
            if (iVar3 != 0) {
                uVar4 = (*_sym.imp.GDI32.dll_CreateCompatibleDC)(arg1);
                uVar5 = (*_sym.imp.GDI32.dll_SelectObject)(uVar4,iVar3);
                uVar6 = (*_sym.imp.GDI32.dll_CreateSolidBrush)(arg3 & 0xffffffff);
                uVar6 = (*_sym.imp.GDI32.dll_SelectObject)(arg1,uVar6);
                uVar2 = (*_sym.imp.GDI32.dll_GetPixel)(arg1,0,0);
                (*_sym.imp.GDI32.dll_SetBkColor)(arg1,uVar2);
                uVar7 = CONCAT44(uVar8,arg2[1]);
                (*_sym.imp.GDI32.dll_BitBlt)(uVar4,0,0,*(arg2 + 4),uVar7,arg1,0,0,0xcc0020);
                uVar8 = uVar7 >> 0x20;
                (*_sym.imp.GDI32.dll_SetBkColor)(arg1,0xffffff);
                (*_sym.imp.GDI32.dll_SetTextColor)(arg1,0);
                (*_sym.imp.GDI32.dll_BitBlt)(arg1,0,0,*(arg2 + 4),CONCAT44(uVar8,arg2[1]),uVar4,0,0,0xe20746);
                uVar6 = (*_sym.imp.GDI32.dll_SelectObject)(arg1,uVar6);
                (*_sym.imp.GDI32.dll_DeleteObject)(uVar6);
                uVar5 = (*_sym.imp.GDI32.dll_SelectObject)(uVar4,uVar5);
                (*_sym.imp.GDI32.dll_DeleteObject)(uVar5);
                (*_sym.imp.GDI32.dll_DeleteDC)(uVar4);
            }
            return iVar3 != 0;
        }
    }
    return true;
}

