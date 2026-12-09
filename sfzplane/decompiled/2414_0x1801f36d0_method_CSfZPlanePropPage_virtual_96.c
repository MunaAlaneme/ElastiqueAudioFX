
uint method.CSfZPlanePropPage.virtual_96(int64_t arg1)

{
    int iVar1;
    uint uVar2;
    
    if (*(arg1 + 0x28) == 0) {
        return 0x8000ffff;
    }
    iVar1 = sym.sfzplane_x64.dll_SfHelp_ContextHelp(1,*(arg1 + 0x28),*(arg1 + 0xa0),0xf);
    uVar2 = 0x8004e046;
    if (iVar1 != 0) {
        uVar2 = 0;
    }
    return uVar2;
}

