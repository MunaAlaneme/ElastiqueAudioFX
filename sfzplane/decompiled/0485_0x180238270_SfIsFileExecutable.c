
void sym.sfzplane_x64.dll_SfIsFileExecutable(ulong param_1,uint32_t *param_2,ushort *param_3)

{
    int iVar1;
    int64_t iVar2;
    uint64_t uVar3;
    int *piVar4;
    uchar *puVar5;
    uint32_t uVar6;
    ulong auStackX_8 [2];
    uint64_t uStackX_18;
    ulong uStack_20;
    
    uStack_20 = 0x180238282;
    iVar2 = fcn.1802a2b80();
    iVar2 = -iVar2;
    *(*0x20 + iVar2 + 0x1028) = global.hTemplateFile.0x180327f38 ^ *0x20 + iVar2 + -0x18;
    if (param_2 != NULL) {
        *param_2 = 0;
    }
    if (param_3 != NULL) {
        *param_3 = 0;
    }
    *(&uStack_20 + iVar2) = 0x1802382c0;
    (*_sym.imp.KERNEL32.dll_SetFilePointer)();
    *(auStackX_8 + iVar2) = 0;
    *(&uStack_20 + iVar2) = 0x1802382de;
    iVar1 = (*_sym.imp.KERNEL32.dll_ReadFile)(param_1,auStackX_8 + iVar2 + 0x20,0x1000,auStackX_8 + iVar2 + 0x10);
    puVar5 = *0x20 + iVar2 + -0x18;
    if (iVar1 != 0) {
        uVar6 = *(auStackX_8 + iVar2 + 0x10);
        puVar5 = *0x20 + iVar2 + -0x18;
        if (((0x3f < uVar6) && (puVar5 = *0x20 + iVar2 + -0x18, *(auStackX_8 + iVar2 + 0x20) == 'M')) &&
           (puVar5 = *0x20 + iVar2 + -0x18, *(auStackX_8 + iVar2 + 0x21) == 'Z')) {
            uVar3 = *(auStackX_8 + iVar2 + 0x5c);
            if (uVar6 + 0x18 < uVar3) {
                *(&uStack_20 + iVar2) = 0x180238323;
                (*_sym.imp.KERNEL32.dll_SetFilePointer)(param_1,uVar3,0,0);
                *(auStackX_8 + iVar2) = 0;
                *(&uStack_20 + iVar2) = 0x180238341;
                iVar1 = (*_sym.imp.KERNEL32.dll_ReadFile)
                                  (param_1,auStackX_8 + iVar2 + 0x20,0x1000,auStackX_8 + iVar2 + 0x10);
                puVar5 = *0x20 + iVar2 + -0x18;
                if (iVar1 == 0) goto code_r0x000180238383;
                uVar6 = *(auStackX_8 + iVar2 + 0x10);
                uVar3 = 0;
            }
            puVar5 = *0x20 + iVar2 + -0x18;
            if ((0x17 < uVar3 + uVar6) &&
               (piVar4 = auStackX_8 + uVar3 + iVar2 + 0x20, puVar5 = *0x20 + iVar2 + -0x18, *piVar4 == 0x4550)) {
                if (param_2 != NULL) {
                    *param_2 = *(piVar4 + 1);
                }
                puVar5 = *0x20 + iVar2 + -0x18;
                if (param_3 != NULL) {
                    *param_3 = *(piVar4 + 0x16);
                    puVar5 = *0x20 + iVar2 + -0x18;
                }
            }
        }
    }
code_r0x000180238383:
    *(puVar5 + -8) = 0x180238394;
    (*_sym.imp.KERNEL32.dll_SetFilePointer)(param_1,0,0,0);
    *(puVar5 + -8) = 0x1802383a6;
    fcn.1802a2a80(*(puVar5 + 0x1040) ^ puVar5);
    return;
}

