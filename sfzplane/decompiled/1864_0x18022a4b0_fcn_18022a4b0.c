
bool fcn.18022a4b0(int64_t arg1,int64_t arg2)

{
    int iVar1;
    uint32_t uVar2;
    int64_t iVar3;
    ulong uVar4;
    int *s1;
    ushort *puVar5;
    uchar *puVar6;
    int64_t iVar7;
    int16_t iVar8;
    uint64_t uVar9;
    
    iVar3 = (*_sym.imp.USER32.dll_GetWindowLongPtrW)(arg1,4);
    if (*(iVar3 + 8) != 0) {
        (*_sym.imp.GDI32.dll_DeleteObject)();
        *(iVar3 + 8) = 0;
    }
    if (*(iVar3 + 0x20) != 0) {
        (*_sym.imp.KERNEL32.dll_LocalFree)();
        *(iVar3 + 0x20) = 0;
    }
    if (*(iVar3 + 0x18) == 0) {
        uVar4 = sub.MSVFW32.dll_DrawDibOpen();
        *(iVar3 + 0x18) = uVar4;
    }
    else {
        sub.MSVFW32.dll_DrawDibEnd();
    }
    if (*(iVar3 + 0x18) != 0) {
        uVar2 = *(arg2 + 0x20);
        if (uVar2 == 0) {
            uVar2 = 0;
            if (*(arg2 + 0xe) < 9) {
                uVar2 = 1 << (*(arg2 + 0xe) & 0x1f);
            }
        }
        iVar1 = *(arg2 + 0x14);
        *(arg2 + 0x20) = uVar2 & 0xffff;
        if (iVar1 == 0) {
            iVar1 = (*(arg2 + 0xe) * *(arg2 + 4) + 0x1f >> 3 & 0x1ffffffc) * *(arg2 + 8);
        }
        *(arg2 + 0x14) = iVar1;
        uVar2 = iVar1 + (uVar2 & 0xffff) * 4 + *arg2;
        s1 = (*_sym.imp.KERNEL32.dll_LocalAlloc)(0x40,uVar2);
        if (s1 != NULL) {
            sub.VCRUNTIME140.dll_memcpy(s1,arg2,uVar2);
            *(iVar3 + 0x20) = s1;
            uVar9 = s1[8];
            if (s1[8] == 0) {
                uVar9 = 0;
                if (*(s1 + 0xe) < 9) {
                    uVar9 = 1 << (*(s1 + 0xe) & 0x1f);
                }
            }
            iVar8 = uVar9;
            if (iVar8 != 0) {
                uVar4 = (*_sym.imp.KERNEL32.dll_GlobalAlloc)(0x42,(uVar9 & 0xffff) * 4 + 4);
                puVar5 = (*_sym.imp.KERNEL32.dll_GlobalLock)(uVar4);
                if (puVar5 != NULL) {
                    puVar5[1] = iVar8;
                    *puVar5 = 0x300;
                    if (iVar8 != 0) {
                        puVar6 = *s1 + s1 + 1;
                        uVar9 = uVar9 & 0xffff;
                        iVar7 = puVar5 + (4 - (*s1 + s1));
                        do {
                            puVar6[iVar7 + -1] = puVar6[1];
                            puVar6[iVar7] = *puVar6;
                            puVar6[iVar7 + 1] = puVar6[-1];
                            puVar6[iVar7 + 2] = 1;
                            puVar6 = puVar6 + 4;
                            uVar9 = uVar9 - 1;
                        } while (uVar9 != 0);
                    }
                    iVar7 = (*_sym.imp.GDI32.dll_CreatePalette)(puVar5);
                    uVar4 = (*_sym.imp.KERNEL32.dll_GlobalHandle)(puVar5);
                    (*_sym.imp.KERNEL32.dll_GlobalUnlock)(uVar4);
                    uVar4 = (*_sym.imp.KERNEL32.dll_GlobalHandle)(puVar5);
                    (*_sym.imp.KERNEL32.dll_GlobalFree)(uVar4);
                    if (iVar7 != 0) {
                        if (*(iVar3 + 0x28) != 0) {
                            (*_sym.imp.GDI32.dll_DeleteObject)();
                            *(iVar3 + 0x28) = 0;
                        }
                        sub.MSVFW32.dll_DrawDibSetPalette(*(iVar3 + 0x18),iVar7);
                        *(iVar3 + 0x28) = iVar7;
                    }
                }
            }
        }
    }
    (*_sym.imp.USER32.dll_InvalidateRect)(arg1,0,1);
    return *(iVar3 + 0x20) != 0;
}

