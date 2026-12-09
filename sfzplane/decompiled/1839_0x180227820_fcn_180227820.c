
//WARNING: Removing unreachable block (ram,0x000180226ffa)
//WARNING: Removing unreachable block (ram,0x00018022700a)
//WARNING: Removing unreachable block (ram,0x00018022700f)
//WARNING: Removing unreachable block (ram,0x000180227019)
//WARNING: Removing unreachable block (ram,0x000180227045)
//WARNING: Removing unreachable block (ram,0x000180227056)
//WARNING: Removing unreachable block (ram,0x00018022707e)
//WARNING: Removing unreachable block (ram,0x000180227082)
//WARNING: Removing unreachable block (ram,0x000180227093)
//WARNING: Removing unreachable block (ram,0x0001802270ae)
//WARNING: Removing unreachable block (ram,0x0001802270cc)
//WARNING: Removing unreachable block (ram,0x000180226fe6)
//WARNING: Removing unreachable block (ram,0x000180226ff0)
//WARNING: Removing unreachable block (ram,0x000180227190)
//WARNING: Removing unreachable block (ram,0x0001802271a0)
//WARNING: Removing unreachable block (ram,0x0001802271bf)
//WARNING: Removing unreachable block (ram,0x0001802271cb)
//WARNING: Removing unreachable block (ram,0x0001802271d5)
//WARNING: Removing unreachable block (ram,0x0001802271e2)
//WARNING: Removing unreachable block (ram,0x0001802271e9)
//WARNING: Removing unreachable block (ram,0x0001802271f8)
//WARNING: Removing unreachable block (ram,0x00018022721b)
//WARNING: Removing unreachable block (ram,0x000180227224)
//WARNING: Removing unreachable block (ram,0x00018022723a)
//WARNING: Removing unreachable block (ram,0x00018022725c)
//WARNING: Removing unreachable block (ram,0x000180227266)
//WARNING: Removing unreachable block (ram,0x000180227275)
//WARNING: Removing unreachable block (ram,0x000180227278)
//WARNING: Removing unreachable block (ram,0x00018022727d)
//WARNING: Removing unreachable block (ram,0x000180227280)
//WARNING: Removing unreachable block (ram,0x0001802272a4)
//WARNING: Removing unreachable block (ram,0x0001802272a9)
//WARNING: Removing unreachable block (ram,0x0001802272ad)

void fcn.180227820(int64_t arg1,int64_t arg2,int64_t arg3,int64_t arg4)

{
    int iVar1;
    ulong uVar2;
    int64_t iVar3;
    uint32_t uVar4;
    uint uVar5;
    uint32_t uVar6;
    int64_t iVar7;
    int iVar8;
    uint32_t uVar9;
    int arg2_00;
    uint64_t arg2_01;
    int arg3_00;
    int iStack_28;
    int iStack_24;
    
    arg3_00 = arg3;
    arg2_00 = arg2;
    if (*(arg1 + 0xb8) == -1) {
        return;
    }
    if (*(arg1 + 0xb8) != 5) {
        uVar6 = fcn.180226dc0(arg1,arg2_00,arg3);
        if ((*(arg1 + 0x30) != 0) && (uVar6 == 5)) {
            uVar2 = *(arg1 + 0x8c);
            fcn.180226fc0(arg1,0,0,8);
            *(arg1 + 0x8c) = uVar2;
            fcn.180226fc0(arg1,arg2_00,arg3_00,9);
            fcn.180226fc0(arg1,arg2_00,arg3_00,5);
            iVar3 = *(arg1 + 0x48);
            iVar7 = (*_sym.imp.USER32.dll_GetCursor)();
            if (iVar7 != iVar3) {
                (*_sym.imp.USER32.dll_SetCursor)(iVar3);
            }
        }
        fcn.180226f20(arg1,uVar6,0);
        return;
    }
    *(arg1 + 0xa0) = (arg4 & 10U) != 0;
    arg2_01 = arg2 & 0xffffffff;
    if (*(arg1 + 0xb8) != 5) {
        uVar4 = fcn.180226dc0(arg1,arg2_00,arg3 & 0xffffffffU);
        fcn.180226f20(arg1,uVar4,0);
        uVar6 = *(arg1 + 0xb8);
        if (uVar6 != uVar4) {
            return;
        }
        uVar4 = 0;
        goto code_r0x0001802273da;
    }
    uVar4 = *(arg1 + 0x70);
    iVar1 = *(arg1 + 0xa0);
    *(arg1 + 0xa4) = iVar1;
    iStack_28 = arg2_00;
    iStack_24 = arg3_00;
    if (*(arg1 + 0x2c) == 0) {
        if (*(arg1 + 0x8c) != arg2_00) {
            if (iVar1 == 0) goto code_r0x000180227316;
            iVar8 = arg2_00 - *(arg1 + 0x8c);
            uVar6 = ((iVar8 >> 0x1f & 0xfffffffeU) + iVar8 + 1) / 2 + uVar4;
            uVar9 = *(arg1 + 0x68);
            if (*(arg1 + 0x68) <= uVar6) {
                uVar9 = uVar6;
                if (*(arg1 + 0x6c) < uVar6) {
                    uVar9 = *(arg1 + 0x6c);
                }
            }
            if (uVar9 != uVar4) {
                iStack_28 = fcn.180225250(arg1,uVar9);
                iStack_28 = iStack_28 - *(arg1 + 0x84);
                uVar4 = uVar9;
            }
        }
    }
    else if (*(arg1 + 0x90) != arg3_00) {
        if (iVar1 == 0) {
            arg2_01 = arg3 & 0xffffffffU;
code_r0x000180227316:
            uVar4 = fcn.1802252f0(arg1,arg2_01);
        }
        else {
            iVar8 = arg3_00 - *(arg1 + 0x90);
            uVar9 = uVar4 - ((iVar8 >> 0x1f & 0xfffffffeU) + iVar8 + 1) / 2;
            uVar6 = *(arg1 + 0x68);
            if (*(arg1 + 0x68) <= uVar9) {
                uVar6 = uVar9;
                if (*(arg1 + 0x6c) < uVar9) {
                    uVar6 = *(arg1 + 0x6c);
                }
            }
            if (uVar6 != uVar4) {
                iVar8 = fcn.180225250(arg1,uVar6);
                uVar4 = uVar6;
                iStack_24 = iVar8 - *(arg1 + 0x88);
            }
        }
    }
    *(arg1 + 0x8c) = CONCAT44(iStack_24,iStack_28);
    uVar5 = (*_sym.imp.USER32.dll_GetMessageTime)();
    *(arg1 + 0x98) = uVar5;
    if ((iVar1 != 0) && ((iStack_28 != arg2_00 || (iStack_24 != arg3_00)))) {
        *(arg1 + 0x94) = 1;
        (*_sym.imp.USER32.dll_ClientToScreen)(*(arg1 + 0x50),&iStack_28);
        (*_sym.imp.USER32.dll_SetCursorPos)(iStack_28,iStack_24);
        *(arg1 + 0x94) = 0;
    }
    if (uVar4 == *(arg1 + 0xa8)) {
        return;
    }
    *(arg1 + 0xa8) = uVar4;
    uVar6 = *(arg1 + 0x68);
    if (*(arg1 + 0x68) <= uVar4) {
        uVar6 = uVar4;
        if (*(arg1 + 0x6c) < uVar4) {
            uVar6 = *(arg1 + 0x6c);
        }
    }
    *(arg1 + 0x70) = uVar6;
    uVar6 = 5;
code_r0x0001802273da:
    (**(arg1 + 0xf8))(arg1,*(arg1 + 0x58),*(arg1 + 0xf0),uVar6,uVar4);
    return;
}

