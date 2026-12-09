
ulong sym.sfzplane_x64.dll__QueryInterface_CMonitored_CoInitializeEx__UEAAJAEBU_GUID__PEAPEAX_Z
                (int64_t arg1,uint64_t arg2,int64_t arg3)

{
    //public virtual: long int __cdecl CMonitored_CoInitializeEx::QueryInterface(struct _GUID const & __ptr64, void *
    //__ptr64 * __ptr64) __ptr64
    if (((global.0x1802dda08 == *arg2) && (global.0x1802dda10 == *(arg2 + 8))) ||
       ((global.0x1802ddca8 == *arg2 && (global.0x1802ddcb0 == *(arg2 + 8))))) {
        (**(*arg1 + 8))();
        *arg3 = arg1;
        return 0;
    }
    return 0x80004002;
}

