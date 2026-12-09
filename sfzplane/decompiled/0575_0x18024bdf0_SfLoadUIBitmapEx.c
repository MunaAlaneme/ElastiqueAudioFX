
ulong sym.sfzplane_x64.dll_SfLoadUIBitmapEx(int64_t arg1,int64_t arg2,int64_t arg3,int64_t arg4)

{
    int64_t iVar1;
    int *s2;
    ulong uVar2;
    int *s1;
    ulong uVar3;
    uint32_t uVar4;
    uint32_t *puVar5;
    uint32_t uVar6;
    uint32_t in_stack_00000028;
    uint32_t in_stack_00000030;
    uint32_t in_stack_00000038;
    uint32_t in_stack_00000040;
    uint32_t auStack_18 [4];
    
    iVar1 = sym.sfzplane_x64.dll_SfLoadResourceCustom(arg1,arg2,2,auStack_18);
    if (((iVar1 != 0) && (s2 = (*_sym.imp.KERNEL32.dll_LockResource)(iVar1), s2 != NULL)) && (*s2 == 0x28)) {
        s1 = NULL;
        if (auStack_18[0] != 0) {
            uVar2 = (*_sym.imp.KERNEL32.dll_GlobalAlloc)(2,auStack_18[0]);
            s1 = (*_sym.imp.KERNEL32.dll_GlobalLock)(uVar2);
            if (s1 != NULL) {
                sub.VCRUNTIME140.dll_memcpy(s1,s2,auStack_18[0]);
            }
        }
        (*_sym.imp.KERNEL32.dll_FreeResource)(iVar1);
        if (s1 != NULL) {
            uVar6 = arg3;
            puVar5 = *s1 + s1;
            uVar4 = arg4;
            *puVar5 = uVar6 & 0xff00 | uVar6 >> 0x10 & 0xff | (uVar6 & 0xff) << 0x10;
            puVar5[7] = uVar4 & 0xff00 | uVar4 >> 0x10 & 0xff | (uVar4 & 0xff) << 0x10;
            puVar5[8] = in_stack_00000028 & 0xff00 | in_stack_00000028 >> 0x10 & 0xff |
                        (in_stack_00000028 & 0xff) << 0x10;
            puVar5[0xf] = in_stack_00000030 & 0xff00 | in_stack_00000030 >> 0x10 & 0xff |
                          (in_stack_00000030 & 0xff) << 0x10;
            puVar5[0xb] = in_stack_00000038 & 0xff00 | in_stack_00000038 >> 0x10 & 0xff |
                          (in_stack_00000038 & 0xff) << 0x10;
            puVar5[10] = in_stack_00000040 & 0xff00 | in_stack_00000040 >> 0x10 & 0xff |
                         (in_stack_00000040 & 0xff) << 0x10;
            uVar2 = (*_sym.imp.USER32.dll_GetDC)(0);
            uVar3 = (*_sym.imp.GDI32.dll_CreateDIBitmap)(uVar2,s1,4,puVar5 + 0x10,s1,0);
            (*_sym.imp.USER32.dll_ReleaseDC)(0,uVar2);
            uVar2 = (*_sym.imp.KERNEL32.dll_GlobalHandle)(s1);
            (*_sym.imp.KERNEL32.dll_GlobalUnlock)(uVar2);
            uVar2 = (*_sym.imp.KERNEL32.dll_GlobalHandle)(s1);
            (*_sym.imp.KERNEL32.dll_GlobalFree)(uVar2);
            return uVar3;
        }
    }
    return 0;
}

