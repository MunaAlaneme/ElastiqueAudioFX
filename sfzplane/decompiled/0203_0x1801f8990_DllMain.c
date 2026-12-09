
ulong sym.sfzplane_x64.dll_DllMain(int64_t arg1,uint64_t arg2,int64_t arg3)

{
    char cVar1;
    int iVar2;
    int iVar3;
    int32_t iVar4;
    ulong *puVar5;
    ulong unaff_RDI;
    ulong in_R9;
    
    iVar3 = arg2;
    if (iVar3 != 1) {
        if (iVar3 == 0) {
            fcn.1801f7180(arg1,0);
            sym.sfzplane_x64.dll_SpinnerTerminate(arg1,0x1802cb5f0);
            sym.sfzplane_x64.dll_StaticTerminate(arg1,0x1802cb628);
            fcn.18022b280(arg1,0x1802cb660);
            sym.sfzplane_x64.dll_SfKernel_LateTerminate(arg1,0);
            global.hModule.0x18032f460 = 0;
        }
code_r0x0001801f8a5b:
        if (iVar3 == 0) {
            iVar3 = 0;
            if (0 < global.0x1803259c8) {
                puVar5 = 0x1803259d8;
                iVar4 = global.0x1803259c8;
                do {
                    if (puVar5[2] != NULL) {
                        (*puVar5[2])(0,*puVar5);
                        iVar4 = global.0x1803259c8;
                    }
                    iVar3 = iVar3 + 1;
                    puVar5 = puVar5 + 5;
                } while (iVar3 < iVar4);
            }
        }
        else if (iVar3 == 1) {
            (*_sym.imp.KERNEL32.dll_DisableThreadLibraryCalls)(arg1,arg2 & 0xffffffff,arg3,in_R9,unaff_RDI);
            global.0x18033db44 = 1;
            global.0x18033db50 = 0x114;
            iVar3 = (*_sym.imp.KERNEL32.dll_GetVersionExW)(&global.0x18033db50);
            if (iVar3 != 0) {
                global.0x18033db44 = global.0x18033db60;
            }
            iVar3 = 0;
            global.hModule.0x18033db48 = arg1;
            if (0 < global.0x1803259c8) {
                puVar5 = 0x1803259d8;
                iVar4 = global.0x1803259c8;
                do {
                    if (puVar5[2] != NULL) {
                        (*puVar5[2])(1,*puVar5);
                        iVar4 = global.0x1803259c8;
                    }
                    iVar3 = iVar3 + 1;
                    puVar5 = puVar5 + 5;
                } while (iVar3 < iVar4);
                return 1;
            }
        }
        return 1;
    }
    cVar1 = fcn.1801f8790();
    if (cVar1 != '\0') {
        iVar2 = sym.sfzplane_x64.dll_SfKernel_EarlyInitialize(arg1,0);
        if (-1 < iVar2) {
            sym.sfzplane_x64.dll_SpinnerInitialize(arg1,0x1802cb5f0);
            sym.sfzplane_x64.dll_StaticInitialize(arg1,0x1802cb628);
            fcn.18022b2a0(arg1,0x1802cb660);
            fcn.1801f7180(arg1,arg2 & 0xffffffff);
            goto code_r0x0001801f8a5b;
        }
    }
    return 0;
}

