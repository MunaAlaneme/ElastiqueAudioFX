
void fcn.18021e060(int64_t arg1,int64_t arg2,int64_t arg3)

{
    uchar auVar1 [16];
    ulong uVar2;
    int *arg1_00;
    int iVar3;
    int64_t iVar5;
    int64_t iVar4;
    uint64_t uVar6;
    uchar auStack_88 [32];
    ulong uStack_68;
    int aiStack_58 [8];
    uint64_t uStack_38;
    
    uStack_38 = global.hTemplateFile.0x180327f38 ^ auStack_88;
    iVar3 = arg2;
    if (iVar3 < (*(arg1 + 0x158) - *(arg1 + 0x150)) / 0x18) {
        if (arg3 == 0) {
            uStack_68 = CONCAT44(uStack_68._4_4_,*(arg1 + 0x16c));
            sym.sfzplane_x64.dll_SfCchPrintF(aiStack_58,0x10,0,L"$$.$df");
            uVar2 = (*_sym.imp.KERNEL32.dll_GlobalAlloc)(0x40);
            arg1_00 = (*_sym.imp.KERNEL32.dll_GlobalLock)(uVar2);
            uStack_68 = *(*(arg1 + 0x150) + iVar3 * 0x18);
            sym.sfzplane_x64.dll_SfCchPrintF(arg1_00,0x10,0,aiStack_58);
        }
        else {
            iVar4 = -1;
            do {
                iVar5 = iVar4;
                iVar4 = iVar5 + 1;
            } while (*(arg3 + iVar4 * 2) != 0);
            uVar6 = iVar5 + 2;
            auVar1._8_8_ = 0;
            auVar1._0_8_ = uVar6;
            uVar2 = SUB168(ZEXT816(2) * auVar1,0);
            if (SUB168(ZEXT816(2) * auVar1,8) != 0) {
                uVar2 = 0xffffffffffffffff;
            }
            uVar2 = (*_sym.imp.KERNEL32.dll_GlobalAlloc)(0x40,uVar2);
            arg1_00 = (*_sym.imp.KERNEL32.dll_GlobalLock)(uVar2);
            (*_sym.imp.api_ms_win_crt_string_l1_1_0.dll_wcscpy_s)(arg1_00,uVar6,arg3);
        }
        *(*(arg1 + 0x150) + 0x10 + iVar3 * 0x18) = arg1_00;
    }
    fcn.1802a2a80(uStack_38 ^ auStack_88);
    return;
}

