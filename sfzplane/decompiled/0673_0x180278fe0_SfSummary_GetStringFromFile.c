
int sym.sfzplane_x64.dll_SfSummary_GetStringFromFile(int64_t arg1,int64_t arg2,int64_t arg3,int64_t arg4)

{
    uint32_t uVar1;
    int iVar2;
    uint32_t uVar3;
    char *noname_1;
    uint32_t uVar4;
    int iVar5;
    uint64_t uVar6;
    int64_t in_stack_00000028;
    int iStack_48;
    uint32_t uStack_44;
    ulong uStack_40;
    ulong uStack_38;
    
    iVar5 = arg4;
    uStack_40 = 0;
    uVar1 = (*_sym.imp.KERNEL32.dll_SetFilePointer)(arg1,0,&uStack_40 + 4,1);
    uVar6 = uVar1;
    iVar2 = sym.sfzplane_x64.dll_riff_FindListChunk(arg1,0x4f464e49,&uStack_44,in_stack_00000028);
    if (iVar2 == 0) {
        uVar1 = uStack_44;
        while (7 < uVar1) {
            iVar2 = sym.sfzplane_x64.dll_SfReadFile(arg1,&uStack_40,4,&iStack_48,0);
            if ((((iVar2 == 0) || (iStack_48 != 4)) ||
                (iVar2 = sym.sfzplane_x64.dll_SfReadFile(arg1,&uStack_44,4,&iStack_48,0), iVar2 == 0)) ||
               (iStack_48 != 4)) {
                iVar2 = -0x7ffb1ff8;
                goto code_r0x0001802791f4;
            }
            uVar4 = uVar1 - 8;
            if (uStack_40 == arg2) {
                noname_1 = (*_sym.imp.api_ms_win_crt_heap_l1_1_0.dll_calloc)(1,uVar1 - 7);
                if (noname_1 == NULL) {
                    return -0x7ff8fff2;
                }
                iVar2 = sym.sfzplane_x64.dll_riff_ReadData(arg1,noname_1,uVar4);
                if (iVar2 != 0) {
                    (*_sym.imp.api_ms_win_crt_heap_l1_1_0.dll_free)(noname_1);
                    uStack_38 = uVar6;
                    (*_sym.imp.KERNEL32.dll_SetFilePointer)(arg1,uVar6,&uStack_38 + 4,0);
                    return iVar2;
                }
                if (*noname_1 == '\0') {
                    if ((arg3 != 0) && (0 < iVar5)) {
                        *arg3 = 0;
                    }
                }
                else {
                    (*_sym.imp.KERNEL32.dll_MultiByteToWideChar)(0,1,noname_1,0xffffffff,arg3,iVar5);
                    *(arg3 + -2 + iVar5 * 2) = 0;
                }
                (*_sym.imp.api_ms_win_crt_heap_l1_1_0.dll_free)(noname_1);
                uStack_38 = uVar6;
                (*_sym.imp.KERNEL32.dll_SetFilePointer)(arg1,uVar6,&uStack_38 + 4,0);
                return 0;
            }
            uVar3 = uStack_44 + 1;
            if ((uStack_44 & 1) == 0) {
                uVar3 = uStack_44;
            }
            uStack_38 = uVar3;
            (*_sym.imp.KERNEL32.dll_SetFilePointer)(arg1,uVar3,&uStack_38 + 4);
            uVar1 = 0;
            if (uVar4 - uVar3 <= uVar4) {
                uVar1 = uVar4 - uVar3;
            }
            uStack_44 = uVar3;
        }
        iVar2 = -0x7ffb1ff6;
code_r0x0001802791f4:
        uStack_38 = uVar6;
        (*_sym.imp.KERNEL32.dll_SetFilePointer)(arg1,uVar6,&uStack_38 + 4,0);
    }
    else {
        uStack_40 = uVar6;
        (*_sym.imp.KERNEL32.dll_SetFilePointer)(arg1,uVar6,&uStack_40 + 4,0);
    }
    return iVar2;
}

