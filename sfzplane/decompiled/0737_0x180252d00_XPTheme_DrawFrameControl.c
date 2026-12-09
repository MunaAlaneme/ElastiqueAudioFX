
void sym.sfzplane_x64.dll_XPTheme_DrawFrameControl(int64_t arg1,int64_t arg2,uint64_t arg3)

{
    uint32_t uVar1;
    uint32_t uVar2;
    ulong uVar3;
    
    if ((arg3 & 4) == 0) {
        uVar3 = 3;
        if ((arg3 & 0x100) == 0) {
            uVar2 = arg3 & 0x200;
            uVar1 = (uVar2 | 0x100) >> 8;
            if ((arg3 & 0x400) != 0) {
                uVar1 = (uVar2 | 0x500) >> 8;
            }
            goto code_r0x000180252d8a;
        }
    }
    else {
        uVar3 = 2;
        if ((arg3 & 0x100) == 0) {
            uVar1 = arg3 & 0x200;
            if ((arg3 & 0x400) == 0) {
                uVar1 = (uVar1 | 0x100) >> 8;
            }
            else {
                uVar1 = (uVar1 | 0x500) >> 8;
            }
            goto code_r0x000180252d8a;
        }
    }
    uVar1 = 4;
    if ((arg3 & 0x400) != 0) {
        uVar1 = 8;
    }
code_r0x000180252d8a:
    (**(global.0x18033d330 + 0xa8))(*(global.0x18033d330 + 0x10),arg1,uVar3,uVar1,arg2,0);
    return;
}

