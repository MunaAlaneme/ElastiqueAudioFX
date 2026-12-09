/*
 * AUTO-GENERATED PSEUDO-C FOR EMBEDDED FUNCTION
 * Embedded address: image_base + 0x3d54b0 = 0x1803d54b0
 * Reached by engine_add_pro through engine shim at 0x10001cb.
 * Engine type is supplied on the stack by shim from [0x1000000].
 * Approximate output only; original source is not recovered.
 */

uint __stdcall fcn.1803d54b0(int64_t *noname_0,int64_t arg3,int64_t arg4,double arg5)

{
    int64_t iVar1;
    uint uVar2;
    uint64_t arg5_00;
    int64_t in_R9;
    uint64_t arg3_00;
    int in_stack_00000028;

    arg5_00 = arg4 & 0xffffffff;
    arg3_00 = arg3 & 0xffffffff;
    *noname_0 = 0;
    if (arg3 < 0x401) {
        if ((SUB84(arg5,0) < *0x18080c0a4) || (*0x18080c0a0 < SUB84(arg5,0))) {
            uVar2 = 0x4c4b44;
        }
        else if (arg4 - 1U < 0x30) {
            if ((in_stack_00000028 == 1) || (in_stack_00000028 == 0)) {
                iVar1 = fcn.180003140(0x6a38);
                if (iVar1 == 0) {
                    iVar1 = 0;
                }
                else {
                    iVar1 = fcn.1803d6070(iVar1,arg3_00,arg5_00,arg5);
                }
                if (iVar1 == 0) {
                    iVar1 = 0;
                }
                else {
                    iVar1 = iVar1 + 8;
                }
                *noname_0 = iVar1;
            }
            else if ((in_stack_00000028 == 2) || (in_stack_00000028 == 3)) {
                iVar1 = fcn.180003140(0x10);
                if (iVar1 == 0) {
                    iVar1 = 0;
                }
                else {
                    iVar1 = fcn.1803d52f0(iVar1,arg3_00,arg5_00,in_R9);
                }
                *noname_0 = iVar1;
            }
            else {
                if ((in_stack_00000028 != 5) && (in_stack_00000028 != 4)) {
                    return 0x4c4b43;
                }
                iVar1 = fcn.180003140(0x1c0);
                if (iVar1 == 0) {
                    iVar1 = 0;
                }
                else {
                    iVar1 = fcn.1803d65b0(iVar1,arg3_00,arg5_00,arg5);
                }
                *noname_0 = iVar1;
            }
            uVar2 = 0;
            if (*noname_0 == 0) {
                uVar2 = 0xf4241;
            }
        }
        else {
            uVar2 = 0x4c4b45;
        }
    }
    else {
        uVar2 = 0x4c4b43;
    }
    return uVar2;
}

