
void sym.sfzplane_x64.dll_SfAudio_CopyWfExtToWfx(uint64_t arg1,int64_t arg2)

{
    ulong uVar1;
    
    if (*arg1 != -2) {
        uVar1 = *(arg1 + 8);
        *arg2 = *arg1;
        *(arg2 + 8) = uVar1;
        *(arg2 + 0x10) = *(arg1 + 0x10);
        return;
    }
    if ((global.0x1802cc360 == *(arg1 + 0x18)) && (global.0x1802cc368 == *(arg1 + 0x20))) {
        uVar1 = *(arg1 + 8);
        *arg2 = *arg1;
        *(arg2 + 8) = uVar1;
        *arg2 = 1;
        *(arg2 + 0x10) = 0;
        return;
    }
    if ((global.0x1802cac68 == *(arg1 + 0x18)) && (global.0x1802cac70 == *(arg1 + 0x20))) {
        uVar1 = *(arg1 + 8);
        *arg2 = *arg1;
        *(arg2 + 8) = uVar1;
        *arg2 = 3;
        *(arg2 + 0x10) = 0;
    }
    return;
}

