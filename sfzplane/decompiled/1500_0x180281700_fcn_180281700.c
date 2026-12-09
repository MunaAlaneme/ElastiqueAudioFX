
ulong * fcn.180281700(LPCRITICAL_SECTION lpCriticalSection,ulong noname_1,int64_t arg2,int64_t arg3)

{
    uint uVar1;
    uint uVar2;
    uint uVar3;
    uint uVar4;
    uint32_t uVar5;
    ulong uVar6;
    int64_t iVar7;
    uint in_register_0000000c;
    ulong *arg1;
    uint32_t uVar8;
    uint64_t uVar9;
    int64_t iStackX_8;
    uint32_t in_stack_00000028;
    
    arg1 = CONCAT44(in_register_0000000c,lpCriticalSection);
    *arg1 = vtable.CSfPlugInParams.1.0;
    arg1[1] = vtable.CSfPlugInParams.2.0;
    arg1[2] = vtable.CSfPlugInParams.0;
    (*_sym.imp.KERNEL32.dll_InitializeCriticalSection)(arg1 + 5);
    if (*(arg1 + 3) != 0) {
        fcn.180281a70(arg1);
    }
    uVar4 = global.0x1802ca2c8._4_4_;
    uVar3 = global.0x1802ca2c8;
    uVar2 = global.0x1802ca2c0._4_4_;
    uVar1 = global.0x1802ca2c0;
    arg1[0x13] = arg3;
    arg1[0xc] = 0;
    arg1[0xd] = 0;
    arg1[0xe] = 0;
    uVar5 = 1;
    arg1[0xf] = 0;
    arg1[0x11] = 0;
    arg1[0x12] = 0;
    *(arg1 + 0x14) = in_stack_00000028;
    arg1[0x15] = 0;
    arg1[4] = 0;
    arg1[0x10] = 200000;
    *(arg1 + 10) = uVar1;
    *(arg1 + 0x54) = uVar2;
    *(arg1 + 0xb) = uVar3;
    *(arg1 + 0x5c) = uVar4;
    if (in_stack_00000028 != 0) {
        uVar6 = (*_sym.imp.KERNEL32.dll_GlobalAlloc)(0x42,in_stack_00000028 * 0xb8);
        iVar7 = (*_sym.imp.KERNEL32.dll_GlobalLock)(uVar6);
        arg1[4] = iVar7;
        if (iVar7 == 0) {
            uVar5 = 0x8007000e;
            goto code_r0x000180281887;
        }
        uVar9 = 0;
        uVar5 = 1;
        if (*(arg1 + 0x14) != 0) {
            do {
                iVar7 = uVar9 * 0xb8;
                *(iVar7 + 0x88 + arg1[4]) = *(uVar9 * 0xd0 + 0x10 + arg1[0x13]);
                sub.VCRUNTIME140.dll_memset(arg1[4] + iVar7,0,0x88);
                iStackX_8 = arg1[4] + iVar7;
                uVar5 = sym.sfzplane_x64.dll_SfList_CreateExZ(&iStackX_8,0x28,0xffffffff,0xffffffff);
                if (uVar5 < 0) break;
                uVar8 = uVar9 + 1;
                uVar9 = uVar8;
            } while (uVar8 < *(arg1 + 0x14));
        }
    }
    *(arg1 + 3) = ~uVar5 >> 0x1f;
code_r0x000180281887:
    if (arg2 != 0) {
        *arg2 = uVar5;
    }
    return arg1;
}

