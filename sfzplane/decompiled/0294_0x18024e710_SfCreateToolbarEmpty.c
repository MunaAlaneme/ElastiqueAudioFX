
int64_t sym.sfzplane_x64.dll_SfCreateToolbarEmpty(int64_t arg1,int64_t arg2,int64_t arg3,int64_t arg4)

{
    ulong uVar1;
    int64_t iVar2;
    uint64_t uVar3;
    int in_stack_00000028;
    uint uVar4;
    uint uVar5;
    uint uVar6;
    ulong uVar7;
    
    uVar3 = arg4 & 0xffffffff;
    uVar1 = sym.sfzplane_x64.dll_SfLang_InstFromLang(arg1);
    if (in_stack_00000028 == 0) {
        in_stack_00000028 = 0x14;
    }
    uVar7 = 0;
    uVar6 = 0;
    uVar5 = 0x5a;
    uVar4 = 0;
    iVar2 = fcn.180216a60(0,0x1802d0f90,0,arg3 & 0xffffffff);
    if (iVar2 != 0) {
        (*_sym.imp.USER32.dll_SendMessageW)
                  (iVar2,0x41e,0x20,0,uVar4,uVar5,uVar6,in_stack_00000028,arg2,uVar3,uVar1,uVar7);
    }
    return iVar2;
}

