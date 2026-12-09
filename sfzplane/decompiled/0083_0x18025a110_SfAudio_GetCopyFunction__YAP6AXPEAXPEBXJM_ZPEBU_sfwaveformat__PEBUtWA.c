
code * sym.sfzplane_x64.dll__SfAudio_GetCopyFunction__YAP6AXPEAXPEBXJM_ZPEBU_sfwaveformat__PEBUtWAVEFORMATEX___Z
                 (int64_t arg1,int64_t arg2)

{
    uint uVar1;
    uint8_t uVar2;
    uint uVar3;
    uint64_t uVar4;
    code *pcVar5;
    
    //void (__cdecl *)(void * __ptr64, void const * __ptr64, long int, float) __cdecl SfAudio_GetCopyFunction(struct
    //_sfwaveformat const * __ptr64, struct tWAVEFORMATEX const * __ptr64)
    uVar1 = *(arg1 + 4);
    uVar3 = sym.sfzplane_x64.dll_SfAudio_GetSampleType(arg2);
    switch(uVar1) {
    case 0x10:
        switch(uVar3) {
        case 0x10:
            return 0x18025cc40;
        case 0x11:
            return 0x18025ce80;
        case 0x12:
            return 0x18025d9e0;
        case 0x13:
            return 0x18025e2a0;
        case 0x20:
            return 0x18025ea90;
        case 0x21:
            return 0x18025edc0;
        case 0x30:
            return 0x18025d670;
        case 0x31:
            return fcn.18025c950;
        case 0x40:
            return 0x18025d200;
        case 0x41:
            return 0x18025de00;
        case 0x42:
            return 0x18025e610;
        }
        break;
    case 0x11:
        switch(uVar3) {
        case 0x10:
            return 0x18025f2c0;
        case 0x11:
            return 0x18025f4f0;
        case 0x12:
            return 0x180260df0;
        case 0x13:
            return 0x180261870;
        case 0x20:
            uVar4 = sym.sfzplane_x64.dll_SfGetCPUSupport(0);
            pcVar5 = fcn.180262070;
            if ((uVar4 & 0x40) != 0) {
                pcVar5 = 0x1802623b0;
            }
            return pcVar5;
        case 0x21:
            return 0x180262c50;
        case 0x30:
            return 0x180260a80;
        case 0x31:
            return 0x18025f0b0;
        case 0x40:
            return fcn.18025f710;
        case 0x41:
            return 0x180261220;
        case 0x42:
            return 0x180261be0;
        }
        break;
    case 0x12:
        switch(uVar3) {
        case 0x10:
            return 0x180266f10;
        case 0x11:
            return 0x1802671f0;
        case 0x12:
            return 0x180267b50;
        case 0x13:
            return 0x180267e50;
        case 0x20:
            return 0x180268910;
        case 0x21:
            return 0x180268db0;
        case 0x30:
            return 0x180267860;
        case 0x31:
            return 0x180266c50;
        case 0x40:
            return 0x1802674d0;
        case 0x41:
            return 0x180265730;
        case 0x42:
            return 0x180268330;
        }
        break;
    case 0x13:
        switch(uVar3) {
        case 0x10:
            return 0x18026a0e0;
        case 0x11:
            return 0x18026a300;
        case 0x12:
            return 0x18026aa00;
        case 0x13:
            return 0x18026af70;
        case 0x20:
            return 0x18026b860;
        case 0x21:
            return 0x18026bb90;
        case 0x30:
            return 0x18026a7c0;
        case 0x31:
            return 0x180269ee0;
        case 0x40:
            return 0x18026a510;
        case 0x41:
            return 0x18026ac90;
        case 0x42:
            return fcn.18026b170;
        }
        break;
    case 0x20:
        switch(uVar3) {
        case 0x10:
            return 0x18026d830;
        case 0x11:
            uVar4 = sym.sfzplane_x64.dll_SfGetCPUSupport(0);
            pcVar5 = 0x18026da50;
            if ((uVar4 & 0x40) != 0) {
                pcVar5 = 0x18026dc50;
            }
            return pcVar5;
        case 0x12:
            return 0x18026e590;
        case 0x13:
            return 0x18026ede0;
        case 0x20:
            return 0x18026f480;
        case 0x21:
            uVar2 = sym.sfzplane_x64.dll_SfGetCPUSupport(0);
            pcVar5 = 0x18026f680;
            if ((uVar2 & 0x60) == 0x60) {
                pcVar5 = 0x18026f9b0;
            }
            return pcVar5;
        case 0x30:
            return 0x18026e3a0;
        case 0x31:
            return 0x18026d650;
        case 0x40:
            return 0x18026e0a0;
        case 0x41:
            return 0x18026eb10;
        case 0x42:
            return 0x18026f150;
        }
        break;
    case 0x21:
        switch(uVar3) {
        case 0x10:
            return 0x18026fd80;
        case 0x11:
            return 0x18026ff70;
        case 0x12:
            return 0x1802705f0;
        case 0x13:
            return 0x180270d60;
        case 0x20:
            uVar2 = sym.sfzplane_x64.dll_SfGetCPUSupport(0);
            pcVar5 = 0x180271220;
            if ((uVar2 & 0x60) == 0x60) {
                pcVar5 = 0x1802713a0;
            }
            return pcVar5;
        case 0x21:
            return 0x180271530;
        case 0x30:
            return 0x180270430;
        case 0x31:
            return 0x18026fbd0;
        case 0x40:
            return 0x180270150;
        case 0x41:
            return 0x180270890;
        case 0x42:
            return 0x180270f20;
        }
        break;
    case 0x30:
        switch(uVar3) {
        case 0x10:
            return 0x180263aa0;
        case 0x11:
            return 0x180263cc0;
        case 0x12:
            return 0x180264380;
        case 0x13:
            return 0x180265e10;
        case 0x20:
            return 0x180266610;
        case 0x21:
            return 0x180266950;
        case 0x30:
            return 0x180264180;
        case 0x31:
            return 0x1802638a0;
        case 0x40:
            return 0x180263ed0;
        case 0x41:
            return 0x1802645f0;
        case 0x42:
            return 0x180266180;
        }
        break;
    case 0x31:
        switch(uVar3) {
        case 0x10:
            return 0x18025a4f0;
        case 0x11:
            return 0x18025a7f0;
        case 0x12:
            return 0x18025aeb0;
        case 0x13:
            return 0x18025b2b0;
        case 0x20:
            return 0x18025ba70;
        case 0x21:
            return 0x18025bd80;
        case 0x30:
            return 0x18025ab60;
        case 0x31:
            return 0x18025a2d0;
        case 0x40:
            return 0x18025c060;
        case 0x41:
            return 0x18025c4c0;
        case 0x42:
            return 0x18025b600;
        }
        break;
    case 0x40:
        switch(uVar3) {
        case 0x10:
            return 0x18025fad0;
        case 0x11:
            return 0x180260070;
        case 0x12:
            return 0x180260760;
        case 0x13:
            return 0x180262f60;
        case 0x20:
            return 0x180262810;
        case 0x21:
            return 0x180263410;
        case 0x31:
            return 0x18025fdb0;
        case 0x40:
            return 0x180260080;
        case 0x41:
            return 0x180260400;
        }
        break;
    case 0x41:
        switch(uVar3) {
        case 0x10:
            return 0x1802648c0;
        case 0x11:
            return 0x180265160;
        case 0x12:
            return fcn.180265420;
        case 0x13:
            return 0x180269660;
        case 0x20:
            return 0x180269230;
        case 0x21:
            return 0x180269ad0;
        case 0x31:
            return 0x180264b90;
        case 0x40:
            return 0x180264e30;
        case 0x41:
            return 0x180265ae0;
        }
        break;
    case 0x42:
        switch(uVar3) {
        case 0x10:
            return 0x18026be90;
        case 0x11:
            return 0x18026c390;
        case 0x12:
            return 0x18026c930;
        case 0x13:
            return 0x18026b520;
        case 0x20:
            return 0x18026d1c0;
        case 0x21:
            return 0x18026d410;
        case 0x30:
            return 0x18026cf40;
        case 0x31:
            return 0x18026c120;
        case 0x40:
            return 0x18026c630;
        case 0x41:
            return 0x18026cc10;
        case 0x42:
            return 0x18026b530;
        }
    }
    return NULL;
}

