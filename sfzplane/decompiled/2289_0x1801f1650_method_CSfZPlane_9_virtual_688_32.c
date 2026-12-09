
ulong method.CSfZPlane.9.virtual_688_32(ulong noname_0,uint64_t arg1,int64_t arg2)

{
    int16_t iVar1;
    int16_t *piVar2;
    uint32_t uVar3;
    
    uVar3 = arg1;
    if ((uVar3 < 0) || (7 < uVar3)) {
        return 0x80070057;
    }
    piVar2 = sym.sfzplane_x64.dll__SfGetString__YAPEB_WPEAUHSFLANG____I_Z
                       (global.0x18032f470,*(uVar3 * 0x60 + 0x1803250b0));
    arg2 = arg2 - piVar2;
    do {
        iVar1 = *piVar2;
        *(arg2 + piVar2) = iVar1;
        piVar2 = piVar2 + 1;
    } while (iVar1 != 0);
    return 0;
}

