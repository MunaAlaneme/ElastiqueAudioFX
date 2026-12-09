
ulong sym.sfzplane_x64.dll__SfGetThemeBackgroundContentRect_tXPTHEME__QEBAJW4SFXPTHEME_CONTROL__PEAUHDC____HHPEBUtagRECT__PEAU4__Z
                (uint64_t arg1,int64_t arg2,int64_t arg3,int64_t arg4)

{
    int64_t iVar1;
    int64_t *piVar2;
    ulong uVar3;
    int iVar4;
    ulong uVar5;
    int iVar6;
    uint64_t uVar7;
    uint32_t in_stack_00000028;
    ulong *in_stack_00000030;
    ulong *in_stack_00000038;
    
    //public: long int __cdecl tXPTHEME::SfGetThemeBackgroundContentRect(enum SFXPTHEME_CONTROL, struct HDC__ *
    //__ptr64, int, int, struct tagRECT const * __ptr64, struct tagRECT * __ptr64)const __ptr64
    iVar6 = arg2;
    if (((*arg1 == 0) || (*(arg1 + 4) == 0)) || (iVar1 = *(arg1 + 8 + iVar6 * 8), iVar1 == 0)) {
        sym.sfzplane_x64.dll_SfOSVersionOK(7,0);
        if ((iVar6 == 0xd) && (arg4 == 1)) {
            uVar7 = in_stack_00000028;
            if (in_stack_00000028 == 0x11) {
                uVar7 = 1;
            }
            else if (in_stack_00000028 == 0x12) {
                uVar7 = 5;
            }
            else if (in_stack_00000028 == 0x13) {
                uVar7 = 9;
            }
            else if (in_stack_00000028 == 0x14) {
                uVar7 = arg2 & 0xffffffff;
            }
        }
        else {
            uVar7 = in_stack_00000028;
        }
        piVar2 = *(iVar6 * 8 + 0x180327d50);
        if (piVar2 == NULL) {
            uVar3 = in_stack_00000030[1];
            uVar5 = 0x80070057;
            *in_stack_00000038 = *in_stack_00000030;
            in_stack_00000038[1] = uVar3;
        }
        else {
            uVar5 = (**(*piVar2 + 0x18))(piVar2,arg3,arg4 & 0xffffffffU,uVar7,in_stack_00000030,in_stack_00000038);
        }
    }
    else {
        iVar4 = sym.sfzplane_x64.dll_SfOSVersionOK(7,0);
        if (((iVar4 == 0) && (iVar6 == 0xd)) && (arg4 == 1)) {
            uVar7 = in_stack_00000028;
            if (in_stack_00000028 == 0x11) {
                uVar7 = 1;
            }
            else if (in_stack_00000028 == 0x12) {
                uVar7 = 5;
            }
            else if (in_stack_00000028 == 0x13) {
                uVar7 = 9;
            }
            else if (in_stack_00000028 == 0x14) {
                uVar7 = arg2 & 0xffffffff;
            }
        }
        else {
            uVar7 = in_stack_00000028;
        }
        uVar5 = (**(arg1 + 0xb8))(iVar1,arg3,arg4 & 0xffffffffU,uVar7,in_stack_00000030,in_stack_00000038);
    }
    return uVar5;
}

