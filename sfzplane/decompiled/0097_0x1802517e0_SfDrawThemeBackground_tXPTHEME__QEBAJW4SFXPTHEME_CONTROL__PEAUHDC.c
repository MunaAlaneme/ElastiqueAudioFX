
ulong sym.sfzplane_x64.dll__SfDrawThemeBackground_tXPTHEME__QEBAJW4SFXPTHEME_CONTROL__PEAUHDC____HHPEBUtagRECT__2_Z
                (uint64_t arg1,int64_t arg2,int64_t arg3,int64_t arg4)

{
    int64_t iVar1;
    ulong *puVar2;
    int iVar3;
    ulong uVar4;
    int iVar5;
    int iVar6;
    uint64_t uVar7;
    uint32_t in_stack_00000028;
    int64_t in_stack_00000030;
    ulong in_stack_00000038;
    
    //public: long int __cdecl tXPTHEME::SfDrawThemeBackground(enum SFXPTHEME_CONTROL, struct HDC__ * __ptr64, int,
    //int, struct tagRECT const * __ptr64, struct tagRECT const * __ptr64)const __ptr64
    iVar5 = arg2;
    iVar6 = arg4;
    if (((*arg1 == 0) || (*(arg1 + 4) == 0)) || (iVar1 = *(arg1 + 8 + iVar5 * 8), iVar1 == 0)) {
        sym.sfzplane_x64.dll_SfOSVersionOK(7,0);
        if ((iVar5 == 0xd) && (iVar6 == 1)) {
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
        puVar2 = *(iVar5 * 8 + 0x180327d50);
        if (puVar2 == NULL) {
            return 0x80070057;
        }
        uVar4 = (***puVar2)(puVar2,arg3,arg4 & 0xffffffffU,uVar7,in_stack_00000030,in_stack_00000038);
        return uVar4;
    }
    iVar3 = sym.sfzplane_x64.dll_SfOSVersionOK(7,0);
    if ((iVar3 == 0) && (iVar5 == 0xd)) {
        if (iVar6 == 1) {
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
            goto code_r0x0001802518a0;
        }
    }
    else if ((iVar5 == 6) && (iVar6 == 4)) {
        uVar4 = fcn.1802539f0(arg3,in_stack_00000028,in_stack_00000030);
        return uVar4;
    }
    uVar7 = in_stack_00000028;
code_r0x0001802518a0:
    uVar4 = (**(arg1 + 0xa8))(iVar1,arg3,arg4 & 0xffffffffU,uVar7,in_stack_00000030,in_stack_00000038);
    return uVar4;
}

