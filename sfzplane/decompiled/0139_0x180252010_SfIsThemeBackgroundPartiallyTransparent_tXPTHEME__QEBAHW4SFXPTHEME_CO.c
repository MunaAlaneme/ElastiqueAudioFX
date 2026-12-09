
ulong sym.sfzplane_x64.dll__SfIsThemeBackgroundPartiallyTransparent_tXPTHEME__QEBAHW4SFXPTHEME_CONTROL__HH_Z
                (uint64_t arg1,int64_t arg2,int64_t arg3,int64_t arg4)

{
    int64_t iVar1;
    int64_t *piVar2;
    int iVar3;
    ulong uVar4;
    int iVar5;
    int iVar6;
    
    //public: int __cdecl tXPTHEME::SfIsThemeBackgroundPartiallyTransparent(enum SFXPTHEME_CONTROL, int, int)const
    //__ptr64
    iVar5 = arg2;
    iVar6 = arg4;
    if (((*arg1 == 0) || (*(arg1 + 4) == 0)) || (iVar1 = *(arg1 + 8 + iVar5 * 8), iVar1 == 0)) {
        sym.sfzplane_x64.dll_SfOSVersionOK(7,0);
        if ((iVar5 == 0xd) && (arg3 == 1)) {
            if (iVar6 == 0x11) {
                iVar6 = 1;
            }
            else if (iVar6 == 0x12) {
                iVar6 = 5;
            }
            else if (iVar6 == 0x13) {
                iVar6 = 9;
            }
            else if (iVar6 == 0x14) {
                iVar6 = 0xd;
            }
        }
        piVar2 = *(iVar5 * 8 + 0x180327d50);
        if (piVar2 == NULL) {
            uVar4 = 0;
        }
        else {
            uVar4 = (**(*piVar2 + 0x28))(piVar2,arg3 & 0xffffffffU,iVar6);
        }
    }
    else {
        iVar3 = sym.sfzplane_x64.dll_SfOSVersionOK(7,0);
        if (((iVar3 == 0) && (iVar5 == 0xd)) && (arg3 == 1)) {
            if (iVar6 == 0x11) {
                iVar6 = 1;
            }
            else if (iVar6 == 0x12) {
                iVar6 = 5;
            }
            else if (iVar6 == 0x13) {
                iVar6 = 9;
            }
            else if (iVar6 == 0x14) {
                iVar6 = 0xd;
            }
        }
        uVar4 = (**(arg1 + 0x108))(iVar1,arg3 & 0xffffffffU,iVar6);
    }
    return uVar4;
}

