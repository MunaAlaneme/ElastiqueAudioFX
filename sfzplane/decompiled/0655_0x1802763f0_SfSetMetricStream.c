
void sym.sfzplane_x64.dll_SfSetMetricStream(int64_t arg1,int64_t arg2,int64_t arg3)

{
    int iVar1;
    int iVar2;
    int64_t iVar3;
    uint32_t uVar4;
    uchar auStack_b8 [32];
    int64_t iStack_98;
    int iStack_90;
    int64_t iStack_88;
    uint64_t uStack_80;
    uchar auStack_78 [64];
    uint64_t uStack_38;
    
    uStack_38 = global.hTemplateFile.0x180327f38 ^ auStack_b8;
    if (arg3 != 0) {
        iStack_88 = 0;
        uStack_80 = 0;
        iVar1 = (**(*arg3 + 0x28))(arg3,0,1,&uStack_80);
        if ((((iVar1 == 0) && (uStack_80 < 0x801)) && (iVar1 = uStack_80, iVar1 != 0)) &&
           (((iVar2 = (*_sym.imp.ole32.dll_GetHGlobalFromStream)(arg3,&iStack_88), iVar2 == 0 &&
             (iVar3 = (*_sym.imp.KERNEL32.dll_GlobalLock)(iStack_88), iVar3 != 0)) && ((arg1 != -1 && (arg1 != 0))))))
        {
            uVar4 = arg2 >> 0x1f;
            (*_sym.imp.USER32.dll_wsprintfW)(auStack_78,0x1802dd198,(arg2 ^ uVar4) - uVar4);
            if (*(arg1 + 0x418) != 0) {
                iStack_98 = iVar3;
                iStack_90 = iVar1;
                (*_sym.imp.ADVAPI32.dll_RegSetValueExW)(*(arg1 + 0x418),auStack_78,0,3);
            }
        }
        if (iStack_88 != 0) {
            (*_sym.imp.KERNEL32.dll_GlobalUnlock)();
        }
    }
    fcn.1802a2a80(uStack_38 ^ auStack_b8);
    return;
}

