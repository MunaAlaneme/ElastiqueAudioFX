
void sym.sfzplane_x64.dll__SfErrorHandler_DumpHex__YAIPEADIPEAXI_Z
               (int64_t arg1,int64_t arg2,int64_t arg3,int64_t arg4)

{
    int iVar1;
    ushort *s1;
    uint32_t uVar2;
    uint32_t uVar3;
    uint64_t uVar4;
    char *pcVar5;
    uint32_t uVar6;
    ushort *puVar7;
    uchar auStack_78 [32];
    int64_t iStack_58;
    char acStack_50 [8];
    uint64_t uStack_48;
    
    //unsigned int __cdecl SfErrorHandler_DumpHex(char * __ptr64, unsigned int, void * __ptr64, unsigned int)
    uStack_48 = global.hTemplateFile.0x180327f38 ^ auStack_78;
    uVar4 = arg4 & 0xffffffff;
    puVar7 = (arg2 & 0xffffffffU) + arg1;
    *arg1 = 0;
    iStack_58 = arg1;
    do {
        uVar6 = uVar4;
        uVar2 = uVar6;
        if (8 < uVar6) {
            uVar2 = 8;
        }
        if (puVar7 < arg1 + 0x32) break;
        iVar1 = (*_sym.imp.USER32.dll_wsprintfA)(arg1," %p: ",arg3);
        uVar4 = 0;
        s1 = arg1 + iVar1;
        pcVar5 = acStack_50;
        do {
            if (uVar4 < uVar2) {
                *pcVar5 = '.';
                iVar1 = (*_sym.imp.KERNEL32.dll_IsBadReadPtr)(uVar4 + arg3,1);
                if (iVar1 == 0) {
                    (*_sym.imp.USER32.dll_wsprintfA)(s1,"%02X ",pcVar5[arg3 - acStack_50]);
                    if (pcVar5[arg3 - acStack_50] - 0x20U < 0x5f) {
                        *pcVar5 = pcVar5[arg3 - acStack_50];
                    }
                }
                else {
                    (*_sym.imp.api_ms_win_crt_string_l1_1_0.dll_strcpy)(s1,0x1802d08b8);
                }
            }
            else {
                (*_sym.imp.api_ms_win_crt_string_l1_1_0.dll_strcpy)(s1,0x1802d08c4);
                *pcVar5 = ' ';
            }
            s1 = s1 + 3;
            uVar3 = uVar4 + 1;
            uVar4 = uVar3;
            pcVar5 = pcVar5 + 1;
        } while (uVar3 < 8);
        if (uVar2 != 0) {
            sub.VCRUNTIME140.dll_memcpy(s1,acStack_50,uVar2);
            s1 = s1 + uVar2;
        }
        *s1 = 0xa0d;
        arg1 = s1 + 1;
        arg3 = arg3 + uVar2;
        *arg1 = 0;
        uVar4 = uVar6 - uVar2;
    } while (uVar6 - uVar2 != 0);
    fcn.1802a2a80(uStack_48 ^ auStack_78);
    return;
}

