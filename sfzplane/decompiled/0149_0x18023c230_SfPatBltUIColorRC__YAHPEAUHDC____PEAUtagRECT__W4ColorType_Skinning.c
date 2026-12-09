
uint sym.sfzplane_x64.dll__SfPatBltUIColorRC__YAHPEAUHDC____PEAUtagRECT__W4ColorType_Skinning___Z
               (int64_t arg1,int64_t arg2,int64_t arg3)

{
    uint uVar1;
    uint uVar2;
    int64_t iVar3;
    
    //int __cdecl SfPatBltUIColorRC(struct HDC__ * __ptr64, struct tagRECT * __ptr64, enum Skinning::ColorType)
    iVar3 = arg2;
    uVar1 = (*_sym.imp.GDI32.dll_GetBkColor)();
    uVar2 = sym.sfzplane_x64.dll_SfGetUIColor(arg3 & 0xffffffff,iVar3);
    (*_sym.imp.GDI32.dll_SetBkColor)(arg1,uVar2);
    uVar2 = (*_sym.imp.GDI32.dll_ExtTextOutW)(arg1,0,0,2,arg2,0,0,0);
    (*_sym.imp.GDI32.dll_SetBkColor)(arg1,uVar1);
    return uVar2;
}

