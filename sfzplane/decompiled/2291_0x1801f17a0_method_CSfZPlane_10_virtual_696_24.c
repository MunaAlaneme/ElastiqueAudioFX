
uint method.CSfZPlane.10.virtual_696_24(ulong noname_0,int64_t arg1)

{
    int iVar1;
    uint uVar2;
    
    sym.sfzplane_x64.dll_SfLang_IsLCIDEnglish(arg1 & 0xffffffff);
    iVar1 = sym.sfzplane_x64.dll_SfLang_UpdateKernelLCID(global.0x18032f470,arg1 & 0xffffffff);
    uVar2 = 0x80004005;
    if (iVar1 != 0) {
        uVar2 = 0;
    }
    return uVar2;
}

