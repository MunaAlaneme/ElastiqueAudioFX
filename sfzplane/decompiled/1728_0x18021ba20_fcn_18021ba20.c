
int64_t fcn.18021ba20(int64_t arg1,int64_t noname_1,int64_t arg2,int64_t arg3)

{
    int iVar1;
    uint uVar2;
    ulong *puVar3;
    ulong uVar4;
    ulong *puVar5;
    float fVar6;
    uint32_t in_stack_00000028;
    ulong uStack_28;
    uint uStack_20;
    
    fcn.180211870(arg1,noname_1,1);
    fcn.180210630(arg1 + 0x58);
    *arg1 = vtable.CSfGroupControl.0;
    *(arg1 + 0x58) = vtable.CSfGroupControl.1.0;
    *(arg1 + 0x1a8) = 0xff000000;
    *(arg1 + 0x1ac) = 0xff000000;
    global.0x18032fd90 = global.0x18032fd90 + 1;
    *(arg1 + 0x90) = arg2;
    *(arg1 + 0x88) = in_stack_00000028;
    if (2 < in_stack_00000028) {
        *(arg1 + 0x88) = 1;
    }
    fcn.1802123e0(arg3,arg1 + 0x98,0x80);
    *(arg1 + 0x196) = 0;
    fVar6 = *(*(arg1 + 0x88) * 0x48 + 0x180325f60);
    if (fVar6 == 0.0) {
        fVar6 = global.0x180325bc0;
    }
    puVar3 = sub.gdiplus.dll_GdipAlloc(0x10);
    if (puVar3 == NULL) {
        puVar3 = NULL;
    }
    else {
        uVar4 = fcn.1802122b0();
        *puVar3 = 0;
        uStack_28 = 0;
        iVar1 = sub.gdiplus.dll_GdipCreateFontFamilyFromName(uVar4,0,&uStack_28);
        uStack_20 = 0;
        *(puVar3 + 1) = iVar1;
        uVar4 = uStack_28;
        if (iVar1 != 0) {
            puVar5 = global.0x18032fd98;
            if (global.0x18032fd98 == 0) {
                global.0x18032fd98 = 0x18032fda0;
                uVar2 = sub.gdiplus.dll_GdipGetGenericFontFamilySansSerif(0x18032fda0);
                puVar5 = global.0x18032fd98;
                *(global.0x18032fd98 + 8) = uVar2;
            }
            iVar1 = *(puVar5 + 1);
            uVar4 = *puVar5;
            *(puVar3 + 1) = iVar1;
            if (iVar1 != 0) {
                sub.gdiplus.dll_GdipDeleteFontFamily(uStack_28);
                goto code_r0x00018021bbfb;
            }
        }
        iVar1 = sub.gdiplus.dll_GdipCreateFont(uVar4,fVar6,0,3,puVar3);
        *(puVar3 + 1) = iVar1;
        if (iVar1 != 0) {
            puVar5 = global.0x18032fd98;
            if (global.0x18032fd98 == 0) {
                global.0x18032fd98 = 0x18032fda0;
                uVar2 = sub.gdiplus.dll_GdipGetGenericFontFamilySansSerif(0x18032fda0);
                puVar5 = global.0x18032fd98;
                *(global.0x18032fd98 + 8) = uVar2;
            }
            iVar1 = *(puVar5 + 1);
            uVar4 = *puVar5;
            *(puVar3 + 1) = iVar1;
            if (iVar1 == 0) {
                uVar2 = sub.gdiplus.dll_GdipCreateFont(uVar4,fVar6,0,3,puVar3);
                *(puVar3 + 1) = uVar2;
            }
        }
        sub.gdiplus.dll_GdipDeleteFontFamily(uStack_28);
    }
code_r0x00018021bbfb:
    *(arg1 + 0x198) = puVar3;
    *(arg1 + 0x1a0) = 0;
    *(arg1 + 0x1a8) = *(*(arg1 + 0x88) * 0x48 + 0x180325f90);
    *(arg1 + 0x1ac) = global.0x180326038;
    return arg1;
}

