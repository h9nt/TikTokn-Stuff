
void sub_1370cc(int64_t param_1)

{
    int64_t iVar1;
    int iVar2;
    uchar auStack_38 [8];
    ulong uStack_30;
    int64_t iStack_28;
    
    iVar1 = tpidr_el0;
    iStack_28 = *(int64_t *)(iVar1 + 0x28);
    sub_14457c(auStack_38);
    sub_15a690(param_1);
    sub_15b5bc(param_1,"%s/%s/%s/",uStack_30,*(int64_t *)0x2037c8 + -0xd54478,0x1867dc);
    if ((*(int *)(param_1 + 4) == 0) || (iVar2 = rsym.access(*(char **)(param_1 + 8),4), iVar2 != 0)) {
        sub_136dd0(param_1,0x1ed,1);
    }
    sub_15aa30(auStack_38);
    if (*(int64_t *)(iVar1 + 0x28) == iStack_28) {
        return;
    }
    //WARNING: Subroutine does not return
    rsym.__stack_chk_fail();
}

