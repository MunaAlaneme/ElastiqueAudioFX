
void fcn.180211b60(ulong noname_0,int64_t arg1,int64_t arg2,int64_t arg3)

{
    int iVar1;
    int iVar2;
    int iVar3;
    int iVar4;
    int iVar5;
    int iVar6;
    int iVar7;
    int iVar8;
    int aiStackX_10 [4];
    int aiStackX_20 [2];
    int in_stack_00000028;
    int in_stack_00000030;
    int in_stack_00000038;
    int in_stack_00000040;
    int in_stack_00000048;
    
    aiStackX_20[0] = 0;
    iVar2 = sub.gdiplus.dll_GdipGetImageWidth(*(arg2 + 8),aiStackX_20);
    if (iVar2 != 0) {
        *(arg2 + 0x10) = iVar2;
    }
    aiStackX_10[0] = 0;
    iVar2 = sub.gdiplus.dll_GdipGetImageHeight(*(arg2 + 8),aiStackX_10);
    if (iVar2 != 0) {
        *(arg2 + 0x10) = iVar2;
    }
    iVar2 = arg3 - aiStackX_20[0];
    aiStackX_20[0] = aiStackX_20[0] - in_stack_00000040;
    iVar7 = aiStackX_20[0] - in_stack_00000030;
    iVar5 = aiStackX_20[0] + iVar2;
    iVar8 = aiStackX_10[0] - in_stack_00000048;
    iVar2 = iVar7 + iVar2;
    iVar6 = iVar8 - in_stack_00000038;
    iVar1 = (in_stack_00000028 - aiStackX_10[0]) + iVar8;
    iVar4 = iVar6 + (in_stack_00000028 - aiStackX_10[0]);
    iVar3 = sub.gdiplus.dll_GdipDrawImageRectRectI
                      (*arg1,*(arg2 + 8),0,0,in_stack_00000030,in_stack_00000038,0,0,in_stack_00000030,
                       in_stack_00000038,2,0,0,0);
    if (iVar3 != 0) {
        *(arg1 + 8) = iVar3;
    }
    iVar3 = sub.gdiplus.dll_GdipDrawImageRectRectI
                      (*arg1,*(arg2 + 8),in_stack_00000030,0,iVar2,in_stack_00000038,in_stack_00000030,0,iVar7,
                       in_stack_00000038,2,0,0,0);
    if (iVar3 != 0) {
        *(arg1 + 8) = iVar3;
    }
    iVar3 = sub.gdiplus.dll_GdipDrawImageRectRectI
                      (*arg1,*(arg2 + 8),iVar5,0,in_stack_00000040,in_stack_00000038,aiStackX_20[0],0,
                       in_stack_00000040,in_stack_00000038,2,0,0,0);
    if (iVar3 != 0) {
        *(arg1 + 8) = iVar3;
    }
    if (0 < iVar4) {
        iVar3 = sub.gdiplus.dll_GdipDrawImageRectRectI
                          (*arg1,*(arg2 + 8),0,in_stack_00000038,in_stack_00000030,iVar4,0,in_stack_00000038,
                           in_stack_00000030,iVar6,2,0,0,0);
        if (iVar3 != 0) {
            *(arg1 + 8) = iVar3;
        }
        iVar3 = sub.gdiplus.dll_GdipDrawImageRectRectI
                          (*arg1,*(arg2 + 8),in_stack_00000030,in_stack_00000038,iVar2,iVar4,in_stack_00000030,
                           in_stack_00000038,iVar7,iVar6,2,0,0,0);
        if (iVar3 != 0) {
            *(arg1 + 8) = iVar3;
        }
        iVar4 = sub.gdiplus.dll_GdipDrawImageRectRectI
                          (*arg1,*(arg2 + 8),iVar5,in_stack_00000038,in_stack_00000040,iVar4,aiStackX_20[0],
                           in_stack_00000038,in_stack_00000040,iVar6,2,0,0,0);
        if (iVar4 != 0) {
            *(arg1 + 8) = iVar4;
        }
    }
    iVar4 = sub.gdiplus.dll_GdipDrawImageRectRectI
                      (*arg1,*(arg2 + 8),0,iVar1,in_stack_00000030,in_stack_00000048,0,iVar8,in_stack_00000030,
                       in_stack_00000048,2,0,0,0);
    if (iVar4 != 0) {
        *(arg1 + 8) = iVar4;
    }
    iVar2 = sub.gdiplus.dll_GdipDrawImageRectRectI
                      (*arg1,*(arg2 + 8),in_stack_00000030,iVar1,iVar2,in_stack_00000048,in_stack_00000030,iVar8
                       ,iVar7,in_stack_00000048,2,0,0,0);
    if (iVar2 != 0) {
        *(arg1 + 8) = iVar2;
    }
    iVar2 = sub.gdiplus.dll_GdipDrawImageRectRectI
                      (*arg1,*(arg2 + 8),iVar5,iVar1,in_stack_00000040,in_stack_00000048,aiStackX_20[0],iVar8,
                       in_stack_00000040,in_stack_00000048,2,0,0,0);
    if (iVar2 != 0) {
        *(arg1 + 8) = iVar2;
    }
    return;
}

