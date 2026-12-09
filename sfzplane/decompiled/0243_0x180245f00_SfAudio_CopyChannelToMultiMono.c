
ulong sym.sfzplane_x64.dll_SfAudio_CopyChannelToMultiMono(int64_t arg1,int64_t arg2,int64_t arg3,int64_t arg4)

{
    int iVar1;
    int iVar2;
    ulong uVar3;
    
    iVar1 = sym.sfzplane_x64.dll_SfAudio_GetSampleType(arg4);
    iVar2 = sym.sfzplane_x64.dll_SfAudio_GetSampleType(arg2);
    if (iVar2 == iVar1) {
        uVar3 = sym.sfzplane_x64.dll_SfAudio_CopyChannelToMultiMono2(arg1,*(arg2 + 2),arg3,*(arg4 + 2));
    }
    else {
        uVar3 = 0x80070057;
    }
    return uVar3;
}

