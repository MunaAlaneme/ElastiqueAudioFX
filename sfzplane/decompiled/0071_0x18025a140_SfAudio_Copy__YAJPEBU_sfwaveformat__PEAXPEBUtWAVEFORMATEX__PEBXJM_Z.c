
ulong sym.sfzplane_x64.dll__SfAudio_Copy__YAJPEBU_sfwaveformat__PEAXPEBUtWAVEFORMATEX__PEBXJM_Z
                (int64_t arg1,int64_t arg2,int64_t arg3,int64_t arg4)

{
    uint32_t uVar1;
    uint32_t uVar2;
    code *pcVar3;
    int in_stack_00000028;
    uint in_stack_00000030;
    
    //long int __cdecl SfAudio_Copy(struct _sfwaveformat const * __ptr64, void * __ptr64, struct tWAVEFORMATEX const *
    //__ptr64, void const * __ptr64, long int, float)
    if (in_stack_00000028 != 0) {
        uVar1 = *(arg1 + 4);
        uVar2 = sym.sfzplane_x64.dll_SfAudio_GetSampleType(arg3);
        pcVar3 = sym.sfzplane_x64.dll_SfAudio_GetCopyFunction2(uVar1,uVar2);
        if (pcVar3 == NULL) {
            return 0x80004001;
        }
        (*pcVar3)(arg2,arg4,*(arg3 + 2) * in_stack_00000028,in_stack_00000030);
    }
    return 0;
}

