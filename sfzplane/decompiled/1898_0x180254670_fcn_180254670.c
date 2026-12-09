
void fcn.180254670(int64_t arg1,int64_t arg2)

{
    ulong uVar1;
    
    uVar1 = (**(arg1 + 0x98))(arg2,L"Window");
    *(arg1 + 8) = uVar1;
    uVar1 = (**(arg1 + 0x98))(arg2,L"Button");
    *(arg1 + 0x10) = uVar1;
    uVar1 = (**(arg1 + 0x98))(arg2,L"Rebar");
    *(arg1 + 0x18) = uVar1;
    *(arg1 + 0x20) = 0;
    uVar1 = (**(arg1 + 0x98))(arg2,L"Status");
    *(arg1 + 0x28) = uVar1;
    uVar1 = (**(arg1 + 0x98))(arg2,L"ListView");
    *(arg1 + 0x30) = uVar1;
    uVar1 = (**(arg1 + 0x98))(arg2,L"Header");
    *(arg1 + 0x38) = uVar1;
    uVar1 = (**(arg1 + 0x98))(arg2,L"Progress");
    *(arg1 + 0x40) = uVar1;
    uVar1 = (**(arg1 + 0x98))(arg2,0x1802d12e0);
    *(arg1 + 0x48) = uVar1;
    *(arg1 + 0x50) = 0;
    uVar1 = (**(arg1 + 0x98))(arg2,L"Tooltip");
    *(arg1 + 0x58) = uVar1;
    uVar1 = (**(arg1 + 0x98))(arg2,L"TreeView");
    *(arg1 + 0x60) = uVar1;
    uVar1 = (**(arg1 + 0x98))(arg2,L"Spin");
    *(arg1 + 0x68) = uVar1;
    uVar1 = (**(arg1 + 0x98))(arg2,L"Scrollbar");
    *(arg1 + 0x70) = uVar1;
    uVar1 = (**(arg1 + 0x98))(arg2,L"Edit");
    *(arg1 + 0x78) = uVar1;
    uVar1 = (**(arg1 + 0x98))(arg2,L"ComboBox");
    *(arg1 + 0x80) = uVar1;
    uVar1 = (**(arg1 + 0x98))(arg2,L"ExplorerBar");
    *(arg1 + 0x88) = uVar1;
    return;
}

