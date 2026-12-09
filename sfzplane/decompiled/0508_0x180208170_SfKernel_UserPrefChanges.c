
//WARNING: Removing unreachable block (ram,0x000180240aea)
//WARNING: Removing unreachable block (ram,0x000180240b10)
//WARNING: Removing unreachable block (ram,0x000180240b18)
//WARNING: Removing unreachable block (ram,0x000180240b21)
//WARNING: Removing unreachable block (ram,0x000180240b2b)
//WARNING: Removing unreachable block (ram,0x000180240b37)
//WARNING: Removing unreachable block (ram,0x000180240b44)
//WARNING: Removing unreachable block (ram,0x000180240b50)
//WARNING: Removing unreachable block (ram,0x000180240b58)
//WARNING: Removing unreachable block (ram,0x000180240b61)
//WARNING: Removing unreachable block (ram,0x000180240b6b)
//WARNING: Removing unreachable block (ram,0x000180240b80)
//WARNING: Removing unreachable block (ram,0x000180240b88)
//WARNING: Removing unreachable block (ram,0x000180240b91)
//WARNING: Removing unreachable block (ram,0x000180240b9b)
//WARNING: Removing unreachable block (ram,0x000180240ba7)
//WARNING: Removing unreachable block (ram,0x000180240bb0)
//WARNING: Removing unreachable block (ram,0x000180240bba)
//WARNING: Removing unreachable block (ram,0x000180240bc2)
//WARNING: Removing unreachable block (ram,0x000180240bcb)
//WARNING: Removing unreachable block (ram,0x000180240bd4)
//WARNING: Removing unreachable block (ram,0x000180240bde)
//WARNING: Removing unreachable block (ram,0x000180240be8)
//WARNING: Removing unreachable block (ram,0x000180240bf0)
//WARNING: Removing unreachable block (ram,0x000180240bf9)
//WARNING: Removing unreachable block (ram,0x000180240c03)
//WARNING: Removing unreachable block (ram,0x000180240c0b)
//WARNING: Removing unreachable block (ram,0x000180240c14)
//WARNING: Removing unreachable block (ram,0x000180240c1d)
//WARNING: Removing unreachable block (ram,0x000180240c27)
//WARNING: Removing unreachable block (ram,0x000180240c31)
//WARNING: Removing unreachable block (ram,0x000180240c42)
//WARNING: Removing unreachable block (ram,0x000180240c6a)
//WARNING: Removing unreachable block (ram,0x000180240c76)
//WARNING: Removing unreachable block (ram,0x000180240c83)

ulong sym.sfzplane_x64.dll_SfKernel_UserPrefChanges(ulong noname_0,uint64_t arg1)

{
    int iVar1;
    ulong in_RAX;
    ulong uVar2;
    int64_t iVar3;
    uint *puVar4;
    
    if (arg1 == 0x15) {
        global.0x18032f924 = 1;
        uVar2 = (*_sym.imp.USER32.dll_GetDC)(0);
        iVar1 = (*_sym.imp.GDI32.dll_GetDeviceCaps)(uVar2,0xc);
        global.0x18032f438 = 0xf < iVar1;
        (*_sym.imp.USER32.dll_ReleaseDC)(0,uVar2);
        global.0x18032f928 = 1;
        global.0x18032f43c = 1;
        (*_sym.imp.USER32.dll_EnumDisplayMonitors)(0,0,0x180208a00,&global.0x18032f43c);
        fcn.180240aa0(0);
        sub.VCRUNTIME140.dll_memcpy(0x180326570,0x1802ce9f0,0x280);
        puVar4 = 0x180330010;
        for (iVar3 = 0x1f; iVar3 != 0; iVar3 = iVar3 + -1) {
            *puVar4 = 0xffffffff;
            puVar4 = puVar4 + 1;
        }
        return 1;
    }
    if (arg1 == 0x7e) {
        global.0x18032f924 = 1;
        uVar2 = (*_sym.imp.USER32.dll_GetDC)(0);
        iVar1 = (*_sym.imp.GDI32.dll_GetDeviceCaps)(uVar2,0xc);
        global.0x18032f438 = 0xf < iVar1;
        (*_sym.imp.USER32.dll_ReleaseDC)(0,uVar2);
        global.0x18032f928 = 1;
        global.0x18032f43c = 1;
    //WARNING: Could not recover jumptable at 0x0001802081eb. Too many branches
    //WARNING: Treating indirect jump as call
        uVar2 = (*_sym.imp.USER32.dll_EnumDisplayMonitors)(0,0,0x180208a00,&global.0x18032f43c);
        return uVar2;
    }
    return in_RAX;
}

