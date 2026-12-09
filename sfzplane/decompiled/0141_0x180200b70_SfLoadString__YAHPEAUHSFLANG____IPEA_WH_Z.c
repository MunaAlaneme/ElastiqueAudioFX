
int sym.sfzplane_x64.dll__SfLoadString__YAHPEAUHSFLANG____IPEA_WH_Z
              (int64_t arg1,int64_t arg2,int64_t arg3,int64_t arg4)

{
    int iVar1;
    int iVar2;
    
    //int __cdecl SfLoadString(struct HSFLANG__ * __ptr64, unsigned int, wchar_t * __ptr64, int)
    *arg3 = 0;
    if ((*(arg1 + 0x260) == 0) || (iVar1 = fcn.1802037c0(arg1,arg2,*(arg1 + 0x268),arg3), iVar1 == 0)) {
        if (*arg1 == *(arg1 + 0x260)) {
            iVar1 = fcn.1802037c0(arg1,arg2 & 0xffffffffU,0x409,arg3);
        }
        else {
            iVar1 = (*_sym.imp.USER32.dll_LoadStringW)(*arg1,arg2 & 0xffffffffU,arg3,arg4 & 0xffffffffU);
        }
        if (iVar1 == 0) {
            return 0;
        }
    }
    iVar2 = fcn.1802028b0(arg3,arg4 & 0xffffffffU,0x1802cc010,3);
    return iVar1 - iVar2;
}

