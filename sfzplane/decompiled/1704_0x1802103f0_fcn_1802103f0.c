
bool fcn.1802103f0(uint64_t arg1,int lpName,int64_t arg3,int64_t arg4)

{
    int64_t *piVar1;
    uint32_t uVar2;
    int iVar3;
    uint uVar4;
    int64_t iVar5;
    void *s2;
    void *s1;
    ulong *puVar6;
    uint in_register_00000014;
    uint32_t uVar7;
    ulong uVar8;
    int64_t *piStackX_8;
    ulong auStack_38 [2];
    
    if (*(arg1 + 8) != 0) {
        return false;
    }
    uVar8 = 0x1802ccc38;
    iVar3 = arg4;
    if (iVar3 == 1) {
        uVar8 = 2;
    }
    iVar5 = (*_sym.imp.KERNEL32.dll_FindResourceW)(arg3,CONCAT44(in_register_00000014,lpName),uVar8);
    if ((iVar5 != 0) && (uVar2 = (*_sym.imp.KERNEL32.dll_SizeofResource)(arg3,iVar5), uVar2 != 0)) {
        if (iVar3 == 1) {
            uVar2 = uVar2 + 0xe;
        }
        uVar8 = (*_sym.imp.KERNEL32.dll_LoadResource)(arg3,iVar5);
        s2 = (*_sym.imp.KERNEL32.dll_LockResource)(uVar8);
        if (s2 != NULL) {
            iVar5 = (*_sym.imp.KERNEL32.dll_GlobalAlloc)(2,uVar2);
            *(arg1 + 0x10) = iVar5;
            if (iVar5 != 0) {
                s1 = (*_sym.imp.KERNEL32.dll_GlobalLock)(iVar5);
                if (s1 == NULL) {
                    (*_sym.imp.KERNEL32.dll_GlobalFree)(*(arg1 + 0x10));
                    *(arg1 + 0x10) = 0;
                }
                else {
                    uVar7 = uVar2;
                    if (iVar3 == 1) {
                        _pe_dos_header = 0x4d42;
                        *0xa = 0;
                        if (*(s2 + 0xe) != 0x18) {
                            *0xa = 1 << (*(s2 + 0xe) + 2U & 0x1f);
                        }
                        *0xa = *0xa + 0x36;
                        s1 = s1 + 0xe;
                        uVar7 = uVar2 - 0xe;
                        _reloc.OLEAUT32.dll_SysReAllocString = uVar2;
                    }
                    sub.VCRUNTIME140.dll_memcpy(s1,s2,uVar7);
                    piStackX_8 = NULL;
                    iVar3 = (*_sym.imp.ole32.dll_CreateStreamOnHGlobal)(*(arg1 + 0x10),1,&piStackX_8);
                    piVar1 = piStackX_8;
                    if (iVar3 == 0) {
                        puVar6 = sub.gdiplus.dll_GdipAlloc(0x18);
                        if (puVar6 == NULL) {
                            *(arg1 + 8) = 0;
                            (**(*piStackX_8 + 0x10))();
                        }
                        else {
                            auStack_38[0] = 0;
                            *puVar6 = vtable.Gdiplus::Bitmap.0;
                            uVar4 = sub.gdiplus.dll_GdipCreateBitmapFromStream(piVar1,auStack_38);
                            puVar6[1] = auStack_38[0];
                            *(puVar6 + 2) = uVar4;
                            *(arg1 + 8) = puVar6;
                            (**(*piStackX_8 + 0x10))();
                        }
                    }
                }
            }
        }
    }
    return *(arg1 + 8) != 0;
}

