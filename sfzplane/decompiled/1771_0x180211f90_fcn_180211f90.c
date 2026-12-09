
void fcn.180211f90(ulong noname_0,int64_t arg1,int64_t arg2,int64_t arg3)

{
    uint uVar1;
    int iVar2;
    int iVar3;
    int iVar4;
    int iVar5;
    int aiStackX_20 [2];
    uint in_stack_00000028;
    int in_stack_00000030;
    uint uStack0000000000000038;
    
    aiStackX_20[0] = 0;
    iVar2 = sub.gdiplus.dll_GdipGetImageWidth(*(arg2 + 8),aiStackX_20);
    iVar3 = uStack0000000000000038;
    if (iVar2 != 0) {
        *(arg2 + 0x10) = iVar2;
    }
    iVar4 = arg3 - aiStackX_20[0];
    iVar5 = aiStackX_20[0] - uStack0000000000000038;
    uStack0000000000000038 = 0;
    iVar2 = sub.gdiplus.dll_GdipGetImageHeight(*(arg2 + 8),&uStack0000000000000038);
    uVar1 = uStack0000000000000038;
    if (iVar2 != 0) {
        *(arg2 + 0x10) = iVar2;
    }
    aiStackX_20[0] = iVar5 + iVar4;
    iVar2 = sub.gdiplus.dll_GdipDrawImageRectRectI
                      (*arg1,*(arg2 + 8),0,0,in_stack_00000030,in_stack_00000028,0,0,in_stack_00000030,
                       uStack0000000000000038,2,0,0,0);
    if (iVar2 != 0) {
        *(arg1 + 8) = iVar2;
    }
    iVar2 = sub.gdiplus.dll_GdipDrawImageRectRectI
                      (*arg1,*(arg2 + 8),in_stack_00000030,0,(iVar5 - in_stack_00000030) + iVar4,in_stack_00000028
                       ,in_stack_00000030,0,iVar5 - in_stack_00000030,uVar1,2,0,0,0);
    if (iVar2 != 0) {
        *(arg1 + 8) = iVar2;
    }
    iVar3 = sub.gdiplus.dll_GdipDrawImageRectRectI
                      (*arg1,*(arg2 + 8),aiStackX_20[0],0,iVar3,in_stack_00000028,iVar5,0,iVar3,uVar1,2,0,0
                       ,0);
    if (iVar3 != 0) {
        *(arg1 + 8) = iVar3;
    }
    return;
}

