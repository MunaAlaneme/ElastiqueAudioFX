
ulong sym.sfzplane_x64.dll__SfGetThemeFont_tXPTHEME__QEAAJW4SFXPTHEME_CONTROL__PEAUHDC____HHHPEAUtagLOGFONTW___Z
                (uint64_t arg1,int64_t arg2,int64_t arg3,int64_t arg4)

{
    int64_t iVar1;
    int iVar2;
    ulong uVar3;
    uint64_t uVar4;
    uint32_t in_stack_00000028;
    uint in_stack_00000030;
    ulong in_stack_00000038;
    
    //public: long int __cdecl tXPTHEME::SfGetThemeFont(enum SFXPTHEME_CONTROL, struct HDC__ * __ptr64, int, int, int,
    //struct tagLOGFONTW * __ptr64) __ptr64
    if (((*arg1 == 0) || (*(arg1 + 4) == 0)) || (iVar1 = *(arg1 + 8 + arg2 * 8), iVar1 == 0)) {
        sym.sfzplane_x64.dll_SfOSVersionOK(7,0);
        uVar3 = 0x80004001;
    }
    else {
        iVar2 = sym.sfzplane_x64.dll_SfOSVersionOK(7,0);
        if (((iVar2 == 0) && (arg2 == 0xd)) && (arg4 == 1)) {
            uVar4 = in_stack_00000028;
            if (in_stack_00000028 == 0x11) {
                uVar4 = 1;
            }
            else if (in_stack_00000028 == 0x12) {
                uVar4 = 5;
            }
            else if (in_stack_00000028 == 0x13) {
                uVar4 = 9;
            }
            else if (in_stack_00000028 == 0x14) {
                uVar4 = arg2 & 0xffffffff;
            }
        }
        else {
            uVar4 = in_stack_00000028;
        }
        uVar3 = (**(arg1 + 0x150))(iVar1,arg3,arg4 & 0xffffffff,uVar4,in_stack_00000030,in_stack_00000038);
    }
    return uVar3;
}

