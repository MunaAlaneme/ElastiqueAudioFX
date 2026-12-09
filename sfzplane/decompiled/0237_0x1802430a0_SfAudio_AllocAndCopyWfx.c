
void sym.sfzplane_x64.dll_SfAudio_AllocAndCopyWfx(uint64_t arg1,uint64_t arg2)

{
    uint16_t uVar1;
    ulong uVar2;
    void *s1;
    int iVar3;
    uchar auStack_c8 [32];
    uchar auStack_a8 [144];
    uint64_t uStack_18;
    
    uStack_18 = global.hTemplateFile.0x180327f38 ^ auStack_c8;
    iVar3 = arg2;
    if (iVar3 != 0) {
        if (*arg1 == -2) {
            if (iVar3 != 4) {
code_r0x00018024310d:
                sym.sfzplane_x64.dll__Init__sfwaveformat__QEAAXKAEBUtWAVEFORMATEX___Z(auStack_a8,0x84,arg1);
                sym.sfzplane_x64.dll__SfAudio_AllocAndCopyWfx__YAPEAUtWAVEFORMATEX__AEBU_sfwaveformat__W4SFWAVEFORMAT_COPY_DEST___Z
                          (auStack_a8,arg2 & 0xffffffff);
                goto code_r0x000180243147;
            }
        }
        else if (1 < iVar3 - 1U) goto code_r0x00018024310d;
    }
    uVar1 = *(arg1 + 0x10);
    uVar2 = (*_sym.imp.KERNEL32.dll_GlobalAlloc)(0x42,uVar1 + 0x12);
    s1 = (*_sym.imp.KERNEL32.dll_GlobalLock)(uVar2);
    if (s1 != NULL) {
        sub.VCRUNTIME140.dll_memcpy(s1,arg1,uVar1 + 0x12);
    }
code_r0x000180243147:
    fcn.1802a2a80(uStack_18 ^ auStack_c8);
    return;
}

