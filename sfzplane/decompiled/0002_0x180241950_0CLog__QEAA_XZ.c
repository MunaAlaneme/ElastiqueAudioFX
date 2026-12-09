
ulong * sym.sfzplane_x64.dll___0CLog__QEAA_XZ(LPCRITICAL_SECTION lpCriticalSection)

{
    uint in_register_0000000c;
    ulong *puVar1;
    
    //public: void __cdecl CLog::constructor(void) __ptr64
    puVar1 = CONCAT44(in_register_0000000c,lpCriticalSection);
    *(puVar1 + 0x1c) = 0xffffffff;
    *puVar1 = sym.sfzplane_x64.dll____7CLog__6B_;
    *(puVar1 + 1) = 0;
    puVar1[2] = 0;
    *(puVar1 + 3) = 0;
    *(puVar1 + 0x8b) = 0;
    *(puVar1 + 4) = 0;
    *(puVar1 + 0x45) = 0;
    (*_sym.imp.KERNEL32.dll_InitializeCriticalSection)(puVar1 + 0x86);
    return puVar1;
}

