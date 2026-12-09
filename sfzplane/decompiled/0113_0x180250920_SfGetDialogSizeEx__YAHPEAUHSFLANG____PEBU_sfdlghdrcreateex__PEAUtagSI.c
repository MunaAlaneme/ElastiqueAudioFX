
//WARNING: Removing unreachable block (ram,0x000180250977)

ulong sym.sfzplane_x64.dll__SfGetDialogSizeEx__YAHPEAUHSFLANG____PEBU_sfdlghdrcreateex__PEAUtagSIZE___Z
                (ulong noname_0,int64_t arg1,int64_t arg2)

{
    uint64_t uVar1;
    uint uVar2;
    uint64_t *puVar3;
    uint uStackX_14;
    
    //int __cdecl SfGetDialogSizeEx(struct HSFLANG__ * __ptr64, struct _sfdlghdrcreateex const * __ptr64, struct
    //tagSIZE * __ptr64)
    if (((*(arg1 + 8) & 0x40) != 0) && (*(arg1 + 0x30) != 0)) {
        sym.sfzplane_x64.dll_SfGetDialogUnitsForFont(*(arg1 + 0x30),*(arg1 + 0x2a),*(arg1 + 0x38),*(arg1 + 0x3b));
    }
    puVar3 = sym.sfzplane_x64.dll_SfGetUIFontSize(100);
    uVar1 = *puVar3;
    uVar2 = (*_sym.imp.KERNEL32.dll_MulDiv)(*(arg1 + 0x26),uVar1 & 0xffffffff,4);
    uStackX_14 = uVar1 >> 0x20;
    *arg2 = uVar2;
    uVar2 = (*_sym.imp.KERNEL32.dll_MulDiv)(*(arg1 + 0x28),uStackX_14,8);
    *(arg2 + 4) = uVar2;
    return 1;
}

