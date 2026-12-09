
void sym.sfzplane_x64.dll_SfList_MoveRange(int64_t arg1,int64_t arg2,int64_t arg3,int64_t arg4)

{
    int64_t iVar1;
    int64_t iVar2;
    int iVar3;
    uchar *s1;
    ulong uVar4;
    int iVar5;
    int64_t iVar6;
    int iVar7;
    int iVar8;
    int iVar9;
    int64_t iVar10;
    uint64_t n;
    uchar auStack_298 [32];
    int iStack_278;
    int iStack_274;
    int iStack_270;
    uint32_t uStack_26c;
    int64_t iStack_268;
    uchar auStack_258 [512];
    uint64_t uStack_58;
    
    uStack_58 = global.hTemplateFile.0x180327f38 ^ auStack_298;
    uStack_26c = *(arg1 + 0x44);
    iVar7 = arg2;
    iVar10 = iVar7;
    iVar8 = arg4;
    if (iVar7 < 0) goto code_r0x00018022f3ba;
    iVar9 = 0;
    if (0 < arg3) {
        iVar9 = arg3;
    }
    if (uStack_26c < 0) {
        (*_sym.imp.KERNEL32.dll_EnterCriticalSection)(arg1 + 0x18);
    }
    else if (((uStack_26c >> 0x1e & 1) == 0) &&
            (iVar3 = (*_sym.imp.KERNEL32.dll_GetCurrentThreadId)(), iVar3 != *(arg1 + 0x58)))
    goto code_r0x00018022f3ba;
    iStack_278 = iVar9;
    if (iVar7 < iVar9) {
        iStack_278 = iVar7;
    }
    iVar3 = iVar9;
    if (iVar9 < iVar7) {
        iVar3 = iVar7;
    }
    iVar5 = *arg1;
    if (iVar8 < 0) {
        iVar8 = iVar5 - iVar3;
    }
    iStack_274 = iVar8 + iVar7;
    if ((((iStack_274 <= iVar5) && (iStack_270 = iVar8 + iVar9, iStack_270 <= iVar5)) && (0 < iVar8)) &&
       (iVar7 != iVar9)) {
        iStack_268 = *(arg1 + 0x10);
        n = iVar8 * *(arg1 + 8);
        if (n < 0x201) {
            s1 = auStack_258;
        }
        else {
            uVar4 = (*_sym.imp.KERNEL32.dll_GlobalAlloc)(0x40,n);
            s1 = (*_sym.imp.KERNEL32.dll_GlobalLock)(uVar4);
            if (s1 == NULL) goto code_r0x00018022f387;
        }
        sub.VCRUNTIME140.dll_memcpy(s1,*(arg1 + 8) * iVar10 + iStack_268,n);
        iVar2 = iStack_268;
        iVar1 = *(arg1 + 8);
        iVar5 = (iVar8 - iVar3) + iStack_278;
        iVar8 = iVar8 - iVar5;
        if (iVar5 < 1) {
            iVar8 = iVar3 - iStack_278;
        }
        if (iVar7 < iVar9) {
            iVar6 = iStack_274;
        }
        else {
            iVar10 = iStack_270;
            iVar6 = iVar9;
        }
        sub.VCRUNTIME140.dll_memmove(iStack_268 + iVar1 * iVar10,iVar1 * iVar6 + iStack_268,iVar8 * iVar1);
        sub.VCRUNTIME140.dll_memcpy(*(arg1 + 8) * iVar9 + iVar2,s1,n);
        if (0x200 < n) {
            uVar4 = (*_sym.imp.KERNEL32.dll_GlobalHandle)(s1);
            (*_sym.imp.KERNEL32.dll_GlobalUnlock)(uVar4);
            uVar4 = (*_sym.imp.KERNEL32.dll_GlobalHandle)(s1);
            (*_sym.imp.KERNEL32.dll_GlobalFree)(uVar4);
        }
    }
code_r0x00018022f387:
    if (uStack_26c < 0) {
        (*_sym.imp.KERNEL32.dll_LeaveCriticalSection)(arg1 + 0x18);
    }
code_r0x00018022f3ba:
    fcn.1802a2a80(uStack_58 ^ auStack_298);
    return;
}

