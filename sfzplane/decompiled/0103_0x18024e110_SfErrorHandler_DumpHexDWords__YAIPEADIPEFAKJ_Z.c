
int sym.sfzplane_x64.dll__SfErrorHandler_DumpHexDWords__YAIPEADIPEFAKJ_Z
              (int64_t arg1,int64_t arg2,int64_t arg3,int64_t arg4)

{
    int iVar1;
    ushort *puVar2;
    uint64_t uVar3;
    uint *puVar4;
    uint *puVar5;
    uint32_t uVar6;
    uint32_t uVar7;
    int iStackX_8;
    
    //unsigned int __cdecl SfErrorHandler_DumpHexDWords(char * __ptr64, unsigned int, unsigned long int __unaligned *
    //__ptr64, long int)
    uVar3 = arg4 & 0xffffffff;
    *arg1 = 0;
    puVar2 = arg1;
    if (arg4 < 1) {
        return 0;
    }
    do {
        uVar7 = uVar3;
        uVar6 = uVar7;
        if (4 < uVar7) {
            uVar6 = 4;
        }
        if ((arg2 & 0xffffffffU) + arg1 < puVar2 + 0x19) break;
        iVar1 = (*_sym.imp.USER32.dll_wsprintfA)(puVar2," %p: ",arg3);
        puVar2 = puVar2 + iVar1;
        if (0 < uVar6) {
            uVar3 = uVar6;
            puVar4 = arg3;
            puVar5 = arg3;
            do {
                iVar1 = (*_sym.imp.KERNEL32.dll_IsBadReadPtr)(puVar4,4);
                if (iVar1 == 0) {
                    (*_sym.imp.USER32.dll_wsprintfA)(puVar2,"%08X ",*puVar5);
                }
                else {
                    (*_sym.imp.api_ms_win_crt_string_l1_1_0.dll_strcpy)(puVar2,"........ ");
                }
                puVar2 = puVar2 + 9;
                puVar4 = puVar4 + 1;
                puVar5 = puVar5 + 1;
                uVar3 = uVar3 - 1;
            } while (uVar3 != 0);
        }
        *puVar2 = 0xa0d;
        uVar3 = uVar7 - uVar6;
        puVar2 = puVar2 + 1;
        *puVar2 = 0;
        arg3 = arg3 + uVar6 * 4;
    } while (0 < uVar7 - uVar6);
    iStackX_8 = arg1;
    return puVar2 - iStackX_8;
}

