
//WARNING: Removing unreachable block (ram,0x000180226ff0)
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
//WARNING: Removing unreachable block (ram,0x0001802270ea)
//WARNING: Removing unreachable block (ram,0x0001802273ae)
//WARNING: Removing unreachable block (ram,0x0001802273d6)
//WARNING: Removing unreachable block (ram,0x0001802270f7)
//WARNING: Removing unreachable block (ram,0x0001802272ba)
//WARNING: Removing unreachable block (ram,0x0001802272c4)
//WARNING: Removing unreachable block (ram,0x000180227314)
//WARNING: Removing unreachable block (ram,0x0001802272c9)
//WARNING: Removing unreachable block (ram,0x0001802272ea)
//WARNING: Removing unreachable block (ram,0x0001802272f0)
//WARNING: Removing unreachable block (ram,0x0001802272f5)
//WARNING: Removing unreachable block (ram,0x0001802272fa)
//WARNING: Removing unreachable block (ram,0x000180227124)
//WARNING: Removing unreachable block (ram,0x000180227133)
//WARNING: Removing unreachable block (ram,0x0001802272b5)
//WARNING: Removing unreachable block (ram,0x000180227316)
//WARNING: Removing unreachable block (ram,0x00018022713c)
//WARNING: Removing unreachable block (ram,0x00018022715f)
//WARNING: Removing unreachable block (ram,0x000180227165)
//WARNING: Removing unreachable block (ram,0x00018022716a)
//WARNING: Removing unreachable block (ram,0x000180227173)
//WARNING: Removing unreachable block (ram,0x000180227320)
//WARNING: Removing unreachable block (ram,0x000180227347)
//WARNING: Removing unreachable block (ram,0x00018022734d)
//WARNING: Removing unreachable block (ram,0x000180227354)
//WARNING: Removing unreachable block (ram,0x000180227381)
//WARNING: Removing unreachable block (ram,0x000180227389)
//WARNING: Removing unreachable block (ram,0x000180227396)
//WARNING: Removing unreachable block (ram,0x00018022739b)
//WARNING: Removing unreachable block (ram,0x00018022739f)
//WARNING: Removing unreachable block (ram,0x0001802273da)

void fcn.180227a10(int64_t arg1,int64_t arg2,int64_t arg3)

{
    int iVar1;
    int iVar2;
    int64_t iVar3;
    int iVar4;
    uint uVar5;
    uint32_t in_stack_00000028;
    
    iVar3 = (*_sym.imp.USER32.dll_GetCapture)();
    iVar2 = arg2;
    if (iVar3 == *(arg1 + 0x50)) {
        if (iVar2 != 0x1b) {
            return;
        }
        if (arg3 == 0) {
            return;
        }
        *(arg1 + 0x70) = *(arg1 + 0x80);
        *(arg1 + 0xa8) = *(arg1 + 0x80);
        (**(arg1 + 0xf8))(arg1,*(arg1 + 0x58),*(arg1 + 0xf0),5);
        iVar3 = (*_sym.imp.USER32.dll_GetCapture)();
        if (iVar3 == *(arg1 + 0x50)) {
            *(arg1 + 0x8c) = 0xffffd8f1;
            *(arg1 + 0x90) = 0xffffd8f1;
            (*_sym.imp.USER32.dll_ReleaseCapture)();
            if ((*(arg1 + 0x34) != 0) && (*(arg1 + 0xc0) != 0)) {
                iVar2 = (*_sym.imp.USER32.dll_IsWindow)();
                if (iVar2 != 0) {
                    (*_sym.imp.USER32.dll_SetFocus)(*(arg1 + 0xc0));
                }
                *(arg1 + 0xc0) = 0;
            }
            *(arg1 + 0xa4) = 0;
            if (*(arg1 + 0xb8) == 5) {
                (**(arg1 + 0xf8))(arg1,*(arg1 + 0x58),*(arg1 + 0xf0),4,*(arg1 + 0xa8));
            }
            if (*(arg1 + 0xb0) != 0) {
                (*_sym.imp.USER32.dll_KillTimer)(*(arg1 + 0x50),0x2a);
                *(arg1 + 0xb0) = 0;
            }
            (**(arg1 + 0xf8))(arg1,*(arg1 + 0x58),*(arg1 + 0xf0),8,0);
            if (*(arg1 + 0x34) == 0) {
                (*_sym.imp.USER32.dll_ShowCaret)(*(arg1 + 0x50));
            }
            *(arg1 + 0xb8) = 0xffffffff;
            if (*(arg1 + 0x20) != 0) {
                *(arg1 + 0x20) = 0;
            }
            if (*(arg1 + 0x24) != 0) {
                *(arg1 + 0x24) = 0;
            }
            (*_sym.imp.USER32.dll_InvalidateRect)(*(arg1 + 0x50),0,1);
            (*_sym.imp.USER32.dll_UpdateWindow)(*(arg1 + 0x50));
            iVar2 = *(arg1 + 0x70);
            iVar4 = *(arg1 + 0x68);
            if ((*(arg1 + 0x68) <= iVar2) && (iVar4 = iVar2, *(arg1 + 0x6c) < iVar2)) {
                iVar4 = *(arg1 + 0x6c);
            }
            *(arg1 + 0x70) = iVar4;
        }
        return;
    }
    if (arg3 == 0) {
        if (7 < iVar2 - 0x21U) {
            return;
        }
        uVar5 = 8;
    }
    else {
    //switch table (25 cases) at 0x180227ba0
        switch(iVar2 - 0x21U) {
        case 0:
            uVar5 = 2;
            break;
        case 1:
            uVar5 = 3;
            break;
        case 2:
            uVar5 = 7;
            break;
        case 3:
            uVar5 = 6;
            break;
        case 4:
        case 5:
            uVar5 = 0;
            break;
        case 6:
        case 7:
            uVar5 = 1;
            break;
        default:
            goto code_r0x000180227b8e;
        case 0xf:
        case 0x10:
        case 0x11:
        case 0x12:
        case 0x13:
        case 0x14:
        case 0x15:
        case 0x16:
        case 0x17:
        case 0x18:
            if (*(arg1 + 0xb8) != -1) {
                return;
            }
            iVar4 = *(arg1 + 0x68);
            iVar1 = *(arg1 + 0x6c);
            iVar2 = iVar4 - ((iVar1 - iVar4) * (iVar2 + -0x30)) / *0x1802ce040;
            if ((iVar4 <= iVar2) && (iVar4 = iVar2, iVar1 < iVar2)) {
                iVar4 = iVar1;
            }
            *(arg1 + 0x70) = iVar4;
            uVar5 = 4;
            goto code_r0x000180227b7b;
        }
        if ((in_stack_00000028 & 0x40000000) == 0) {
            (**(arg1 + 0xf8))(arg1,*(arg1 + 0x58),*(arg1 + 0xf0),9);
        }
    }
code_r0x000180227b7b:
    (**(arg1 + 0xf8))(arg1,*(arg1 + 0x58),*(arg1 + 0xf0),uVar5);
code_r0x000180227b8e:
    return;
}

