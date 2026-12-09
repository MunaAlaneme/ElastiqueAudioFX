
ulong sym.sfzplane_x64.dll__SfDrawThemeIcon_tXPTHEME__QEBAJW4SFXPTHEME_CONTROL__PEAUHDC____HHPEBUtagRECT__PEAU_IMAGELIST__H_Z
                (uint64_t arg1,int64_t arg2,int64_t arg3,int64_t arg4)

{
    int64_t iVar1;
    int64_t *piVar2;
    int iVar3;
    ulong uVar4;
    int iVar5;
    uint64_t uVar6;
    uint32_t in_stack_00000028;
    ulong in_stack_00000030;
    ulong in_stack_00000038;
    uint in_stack_00000040;
    
    //public: long int __cdecl tXPTHEME::SfDrawThemeIcon(enum SFXPTHEME_CONTROL, struct HDC__ * __ptr64, int, int,
    //struct tagRECT const * __ptr64, struct _IMAGELIST * __ptr64, int)const __ptr64
    iVar5 = arg2;
    if (((*arg1 == 0) || (*(arg1 + 4) == 0)) || (iVar1 = *(arg1 + 8 + iVar5 * 8), iVar1 == 0)) {
        sym.sfzplane_x64.dll_SfOSVersionOK(7,0);
        if ((iVar5 == 0xd) && (arg4 == 1)) {
            uVar6 = in_stack_00000028;
            if (in_stack_00000028 == 0x11) {
                uVar6 = 1;
            }
            else if (in_stack_00000028 == 0x12) {
                uVar6 = 5;
            }
            else if (in_stack_00000028 == 0x13) {
                uVar6 = 9;
            }
            else if (in_stack_00000028 == 0x14) {
                uVar6 = arg2 & 0xffffffff;
            }
        }
        else {
            uVar6 = in_stack_00000028;
        }
        piVar2 = *(iVar5 * 8 + 0x180327d50);
        if (piVar2 == NULL) {
            uVar4 = 0x80070057;
        }
        else {
            uVar4 = (**(*piVar2 + 0x10))
                              (piVar2,arg3,arg4 & 0xffffffffU,uVar6,in_stack_00000030,in_stack_00000038,
                               in_stack_00000040);
        }
    }
    else {
        iVar3 = sym.sfzplane_x64.dll_SfOSVersionOK(7,0);
        if (((iVar3 == 0) && (iVar5 == 0xd)) && (arg4 == 1)) {
            uVar6 = in_stack_00000028;
            if (in_stack_00000028 == 0x11) {
                uVar6 = 1;
            }
            else if (in_stack_00000028 == 0x12) {
                uVar6 = 5;
            }
            else if (in_stack_00000028 == 0x13) {
                uVar6 = 9;
            }
            else if (in_stack_00000028 == 0x14) {
                uVar6 = arg2 & 0xffffffff;
            }
        }
        else {
            uVar6 = in_stack_00000028;
        }
        uVar4 = (**(arg1 + 0xf8))(iVar1,arg3,arg4 & 0xffffffffU,uVar6,in_stack_00000030,in_stack_00000038,
                                  in_stack_00000040);
    }
    return uVar4;
}

