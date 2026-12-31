
void sub_112dd0(void)

{
    int64_t iVar1;
    int64_t extraout_x9;
    code *UNRECOVERED_JUMPTABLE;
    uchar auStack_208f [8255];
    ulong uStack_50;
    ulong uStack_48;
    uint uStack_40;
    ulong uStack_38;
    
    iVar1 = tpidr_el0;
    uStack_38 = *(ulong *)(iVar1 + 0x28);
    uStack_50 = 0;
    uStack_48 = 0;
    uStack_40 = 0;
    (*(code *)0x11962c)(0x14);
    sub_167930(*(ulong *)(extraout_x9 + 8),*(uint *)(extraout_x9 + 4),auStack_208f);
    (*(code *)0x11962c)(0x14);
    //WARNING: Could not recover jumptable at 0x00112e50. Too many branches
    //WARNING: Treating indirect jump as call
    (*UNRECOVERED_JUMPTABLE)();
    return;
}

