
ulong sym.sfzplane_x64.dll_SfLang_UpdateKernelLCID(LPCRITICAL_SECTION lpCriticalSection,int64_t arg2)

{
    uint64_t uVar1;
    uint16_t uVar2;
    uint in_register_0000000c;
    int64_t iVar3;
    uint32_t uVar4;
    int iVar5;
    
    uVar1 = global.0x18032f470;
    iVar3 = CONCAT44(in_register_0000000c,lpCriticalSection);
    if ((global.0x18032f470 == 0) || (iVar3 == 0)) {
        return 0;
    }
    iVar5 = 0x409;
    if (arg2 != 0) {
        iVar5 = arg2;
    }
    if (*(iVar3 + 0x268) != iVar5) {
        *(iVar3 + 0x268) = iVar5;
        *(iVar3 + 0x26c) = 0;
        (*_sym.imp.KERNEL32.dll_EnterCriticalSection)(iVar3 + 0x218);
        if (*(iVar3 + 0x278) != 0) {
            sym.sfzplane_x64.dll_SfList_DeleteList(*(iVar3 + 0x278),0,0xffffffff,0);
        }
        (*_sym.imp.KERNEL32.dll_LeaveCriticalSection)(iVar3 + 0x218);
    }
    if (*(uVar1 + 0x268) != iVar5) {
        *(uVar1 + 0x268) = iVar5;
        *(uVar1 + 0x26c) = 0;
        (*_sym.imp.KERNEL32.dll_EnterCriticalSection)(global.0x18032f470 + 0x218);
        if (*(uVar1 + 0x278) != 0) {
            sym.sfzplane_x64.dll_SfList_DeleteList(*(uVar1 + 0x278),0,0xffffffff,0);
        }
        (*_sym.imp.KERNEL32.dll_LeaveCriticalSection)(global.0x18032f470 + 0x218);
    }
    uVar4 = (*(iVar3 + 0x268) & 0x3ff) != 9;
    *(iVar3 + 600) = uVar4;
    *(uVar1 + 600) = uVar4;
    uVar2 = *(iVar3 + 0x268) & 0x3ff;
    if ((uVar2 < 0x2a) && ((0x20100002002U >> (uVar2 & 0x3f) & 1) != 0)) {
        (*_sym.imp.USER32.dll_SetProcessDefaultLayout)(1);
        return 1;
    }
    (*_sym.imp.USER32.dll_SetProcessDefaultLayout)(0);
    return 1;
}

