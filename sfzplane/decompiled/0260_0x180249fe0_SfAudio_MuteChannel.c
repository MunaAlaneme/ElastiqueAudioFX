
void sym.sfzplane_x64.dll_SfAudio_MuteChannel(int64_t arg1,int64_t arg2,int64_t arg3,int64_t arg4)

{
    uint32_t uVar1;
    
    uVar1 = sym.sfzplane_x64.dll_SfAudio_GetSampleType(arg2);
    sym.sfzplane_x64.dll__SfAudio_MuteChannel__YAJPEAXW4SFSAMPLETYPE__HJJ_Z(arg1,uVar1,*(arg2 + 2),arg3 & 0xffffffff)
    ;
    return;
}

