
//WARNING: Variable defined which should be unmapped: lpFilename
//WARNING: Variable defined which should be unmapped: var_2fh
//WARNING: Variable defined which should be unmapped: var_37h

void sym.sfzplane_x64.dll_SfErrorHandler_DumpExceptionRecord
               (int64_t arg1,int64_t arg2,int64_t arg3,int64_t arg4,int32_t arg_160h)

{
    int *piVar1;
    uint32_t uVar2;
    int iVar3;
    uint uVar4;
    int64_t iVar5;
    ulong uVar6;
    int *piVar7;
    ulong *puVar8;
    uint32_t uVar9;
    char *pcVar10;
    uint64_t uVar11;
    char *pcVar12;
    uint32_t in_stack_00000028;
    int64_t var_f0h;
    uchar auStack_238 [32];
    ulong *puStack_218;
    ulong uStack_210;
    uchar auStack_208 [8];
    int64_t iStack_200;
    ulong uStack_1d8;
    ulong uStack_1d0;
    ulong uStack_1c8;
    ulong uStack_1c0;
    ulong uStack_1b8;
    uchar uStack_1a8;
    ulong uStack_1a7;
    ulong uStack_19f;
    ulong uStack_197;
    ulong uStack_18f;
    ulong uStack_187;
    ulong uStack_17f;
    ulong uStack_177;
    ulong uStack_16f;
    ulong uStack_167;
    uint uStack_15f;
    ushort uStack_15b;
    uchar uStack_159;
    LPSTR aLStack_158 [52];
    int64_t var_80h;
    int8_t var_70h;
    int64_t var_6fh;
    int64_t var_67h;
    int64_t var_5fh;
    int64_t var_57h;
    int64_t var_4fh;
    int64_t var_47h;
    int64_t var_3fh;
    int64_t var_37h;
    int64_t var_2fh;
    int32_t var_27h;
    int16_t var_23h;
    int8_t var_21h;
    LPSTR lpFilename;
    
    *NULL = global.hTemplateFile.0x180327f38 ^ auStack_238;
    sub.ErrorReport.dll_ErrorReport_UnmanagedException(arg4);
    uVar11 = (arg2 & 0xffffffffU) + arg1;
    piVar1 = *arg4;
    uVar9 = 0xff;
    if (in_stack_00000028 != 0) {
        uVar9 = in_stack_00000028;
    }
    iVar3 = *piVar1;
    if ((uVar9 & 1) != 0) {
        piVar7 = 0x1802d0900;
        pcVar12 = "Unknown Type";
        uVar2 = 0;
        do {
            if (*piVar7 == iVar3) {
                pcVar12 = *(uVar2 * 0x10 + 0x1802d0908);
                break;
            }
            uVar2 = uVar2 + 1;
            piVar7 = piVar7 + 4;
        } while (uVar2 < 0x18);
        uStack_1d8 = 0;
        uStack_1d0 = 0;
        uStack_1c8 = 0;
        uStack_1c0 = 0;
        uStack_1b8 = 0;
        if (piVar1[6] == 2) {
            pcVar10 = "READ";
            if (*(piVar1 + 8) != 0) {
                pcVar10 = "WRITE";
            }
            (*_sym.imp.USER32.dll_wsprintfA)(&uStack_1d8," %s:0x%p",pcVar10,*(piVar1 + 10));
        }
        uStack_210 = *(piVar1 + 4);
        puStack_218 = &uStack_1d8;
        iVar3 = (*_sym.imp.USER32.dll_wsprintfA)(arg1,"Exception 0x%X (%s)%s IP:0x%p\r\n",iVar3,pcVar12);
        arg1 = iVar3 + arg1;
        if (uVar11 < arg1 + 0x32U) goto code_r0x00018024db21;
    }
    if ((((uVar9 & 2) != 0) &&
        (iVar5 = (*_sym.imp.KERNEL32.dll_VirtualQuery)(*(piVar1 + 4),auStack_208,0x30), iVar5 == 0x30)) &&
       (iVar3 = (*_sym.imp.KERNEL32.dll_GetModuleFileNameA)(iStack_200,aLStack_158,0x104), iVar3 != 0)) {
        puVar8 = *(piVar1 + 4) - iStack_200;
        uVar6 = sym.sfzplane_x64.dll_SfGetFileNamePtrA(aLStack_158);
        puStack_218 = puVar8;
        iVar3 = (*_sym.imp.USER32.dll_wsprintfA)(arg1,"In Module \'%s\' at Address 0x%p + 0x%p\r\n",uVar6,iStack_200)
        ;
        arg1 = arg1 + iVar3;
        if (uVar11 < arg1 + 0x32U) goto code_r0x00018024db21;
    }
    if ((uVar9 & 0x20) != 0) {
        uStack_1a7 = 0;
        uStack_19f = 0;
        uStack_197 = 0;
        uStack_18f = 0;
        uStack_187 = 0;
        uStack_17f = 0;
        uStack_177 = 0;
        uStack_16f = 0;
        uStack_167 = 0;
        uStack_15f = 0;
        uStack_15b = 0;
        uStack_159 = 0;
        uStack_1a8 = 0;
        uVar4 = (*_sym.imp.KERNEL32.dll_GetCurrentThreadId)();
        puStack_218 = &uStack_1a8;
        iVar5 = 0x1802d0250;
        if (arg3 != 0) {
            iVar5 = arg3;
        }
        (*_sym.imp.USER32.dll_wsprintfA)(arg1,"Thread: %s ID=0x%X Stack=%s\r\n",iVar5,uVar4);
    }
code_r0x00018024db21:
    fcn.1802a2a80(stack0xffffffffffffffb8 ^ auStack_238);
    return;
}

