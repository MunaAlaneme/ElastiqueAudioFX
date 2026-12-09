
ulong sym.sfzplane_x64.dll__SfAudio_Copy__YAJPEBUtWAVEFORMATEX__PEAXPEBU_sfwaveformat__PEBXJM_Z
                (int64_t arg1,int64_t arg2,int64_t arg3,int64_t arg4)

{
    uint32_t uVar1;
    code *pcVar2;
    int in_stack_00000028;
    uint in_stack_00000030;
    
    //long int __cdecl SfAudio_Copy(struct tWAVEFORMATEX const * __ptr64, void * __ptr64, struct _sfwaveformat const *
    //__ptr64, void const * __ptr64, long int, float)
    if (in_stack_00000028 != 0) {
        uVar1 = sym.sfzplane_x64.dll_SfAudio_GetSampleType(arg1);
        pcVar2 = sym.sfzplane_x64.dll_SfAudio_GetCopyFunction2(uVar1,*(arg3 + 4));
        if (pcVar2 == NULL) {
            return 0x80004001;
        }
        (*pcVar2)(arg2,arg4,*(arg3 + 0xc) * in_stack_00000028,in_stack_00000030);
    }
    return 0;
}

