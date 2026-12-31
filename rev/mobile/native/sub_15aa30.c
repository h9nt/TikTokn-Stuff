
void sub_15aa30(ulong *param_1)

{
    if ((void *)param_1[1] != NULL) {
        rsym.free((void *)param_1[1]);
        param_1[1] = 0;
    }
    *param_1 = *(ulong *)0x1a3c28;
    return;
}

