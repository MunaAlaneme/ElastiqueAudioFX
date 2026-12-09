
//WARNING: Removing unreachable block (ram,0x0001802508c2)

ulong sym.sfzplane_x64.dll__SfGetDialogSize__YAHPEAUHSFLANG____PEBU_sfdlghdrcreate__PEAUtagSIZE___Z
                (ulong noname_0,int64_t arg1,int64_t arg2)

{
    uint64_t uVar1;
    uint uVar2;
    uint64_t *puVar3;
    unkbyte7 in_R9;
    uint uStackX_14;
    
    //int __cdecl SfGetDialogSize(struct HSFLANG__ * __ptr64, struct _sfdlghdrcreate const * __ptr64, struct tagSIZE *
    //__ptr64)
    if (((*arg1 & 0x40) != 0) && (*(arg1 + 0x28) != 0)) {
        sym.sfzplane_x64.dll_SfGetDialogUnitsForFont(*(arg1 + 0x28),*(arg1 + 0x20),400,CONCAT71(in_R9,1));
    }
    puVar3 = sym.sfzplane_x64.dll_SfGetUIFontSize(100);
    uVar1 = *puVar3;
    uVar2 = (*_sym.imp.KERNEL32.dll_MulDiv)(*(arg1 + 0xe),uVar1 & 0xffffffff,4);
    uStackX_14 = uVar1 >> 0x20;
    *arg2 = uVar2;
    uVar2 = (*_sym.imp.KERNEL32.dll_MulDiv)(*(arg1 + 0x10),uStackX_14,8);
    *(arg2 + 4) = uVar2;
    return 1;
}

