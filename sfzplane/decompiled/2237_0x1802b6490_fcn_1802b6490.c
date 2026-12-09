
void fcn.1802b6490(int64_t arg1)

{
    ulong *puVar1;
    ulong in_R8;
    ulong in_R9;
    
    *arg1 = vtable.CElastiqueV3Direct.0;
    puVar1 = *(arg1 + 0x10);
    if (puVar1 != NULL) {
        (***puVar1)(puVar1,1,in_R8,in_R9,0xfffffffffffffffe);
    }
    *(arg1 + 0xe8) = &global.s1.0x1802e3528;
    fcn.1802844f0(arg1 + 0xe8);
    *(arg1 + 200) = &global.s1.0x1802e3528;
    fcn.1802844f0(arg1 + 200);
    *(arg1 + 0xa8) = &global.s1.0x1802e3528;
    fcn.1802844f0(arg1 + 0xa8);
    fcn.1802964b0(arg1 + 0x78);
    fcn.1802964b0(arg1 + 0x48);
    fcn.1802964b0(arg1 + 0x18);
    *arg1 = vtable.CElastiqueV3DirectIf.0;
    return;
}

