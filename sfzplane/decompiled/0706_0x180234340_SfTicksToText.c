
void sym.sfzplane_x64.dll_SfTicksToText(int64_t arg1,int64_t arg2,int64_t arg3,int64_t arg4)

{
    int iVar1;
    int iVar2;
    int iVar3;
    int iVar4;
    
    iVar4 = *(arg2 + 0x22) * *(arg2 + 0x24);
    iVar1 = arg3 / iVar4;
    iVar3 = arg3 - iVar1 * iVar4;
    iVar4 = iVar3 + iVar4;
    if (-1 < iVar3) {
        iVar4 = iVar3;
    }
    iVar2 = iVar1 + -1;
    if (-1 < iVar3) {
        iVar2 = iVar1;
    }
    sym.sfzplane_x64.dll_SfMeasuresAndTicksToText(arg1,arg2,iVar2,iVar4);
    return;
}

