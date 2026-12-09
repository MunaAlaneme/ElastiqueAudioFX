
void sym.sfzplane_x64.dll_SfAudio_CopyWfxToWfExt(int64_t arg1,int64_t arg2)

{
    uint32_t uVar1;
    
    uVar1 = *(arg1 + 0x10) + 0x12;
    if (0x28 < uVar1) {
        uVar1 = 0x28;
    }
    //WARNING: Could not recover jumptable at 0x0001802b28e9. Too many branches
    //WARNING: Treating indirect jump as call
    (*_sym.imp.VCRUNTIME140.dll_memcpy)(arg2,arg1,uVar1);
    return;
}

