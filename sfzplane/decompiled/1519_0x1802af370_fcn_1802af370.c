
ulong fcn.1802af370(int lpBuffer,UINT uID)

{
    int iVar1;
    ulong uVar2;
    uint in_register_0000000c;
    
    iVar1 = (*_sym.imp.USER32.dll_LoadStringW)
                      (global.hModule.0x18033db48,uID,CONCAT44(in_register_0000000c,lpBuffer),0x100);
    uVar2 = 0x1802cc00c;
    if (iVar1 != 0) {
        uVar2 = CONCAT44(in_register_0000000c,lpBuffer);
    }
    return uVar2;
}

