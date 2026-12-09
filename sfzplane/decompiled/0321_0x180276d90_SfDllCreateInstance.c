
uint64_t sym.sfzplane_x64.dll_SfDllCreateInstance(HMODULE hModule,int64_t arg2,int64_t arg3,int64_t arg4)

{
    uint32_t uVar1;
    code *pcVar2;
    uint64_t uVar3;
    ulong in_stack_00000028;
    int64_t *apiStack_18 [2];
    
    pcVar2 = (*_sym.imp.KERNEL32.dll_GetProcAddress)(hModule,0x1802dd1c8);
    if (pcVar2 == NULL) {
        uVar3 = 0x80004005;
    }
    else {
        apiStack_18[0] = NULL;
        uVar3 = (*pcVar2)(arg2,&global.0x1802ddcc8,apiStack_18);
        if (-1 < uVar3) {
            uVar1 = (**(*apiStack_18[0] + 0x18))(apiStack_18[0],arg3,arg4,in_stack_00000028);
            (**(*apiStack_18[0] + 0x10))();
            return uVar1;
        }
    }
    return uVar3;
}

