
void sub_136f6c(ulong param_1,int64_t param_2,int64_t param_3)

{
    int64_t iVar1;
    int64_t iVar2;
    
    iVar1 = *(int64_t *)0x2037c0;
    iVar2 = *(int64_t *)0x2037b8;
    sub_15a690(param_1);
    if ((0 < *(int *)(param_2 + 4)) &&
       (*(char *)((int64_t)*(int *)(param_2 + 4) + *(int64_t *)(param_2 + 8) + -1) == '/')) {
        iVar1 = iVar2;
    }
    sub_15b5bc(param_1,iVar1 + -0xd54478,*(int64_t *)(param_2 + 8),*(ulong *)(param_3 + 8));
    return;
}

