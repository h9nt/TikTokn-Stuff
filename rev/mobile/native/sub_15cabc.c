
void sub_15cabc(uint *param_1,ulong param_2,ulong param_3)

{
    void *pvVar1;
    uint64_t uVar2;
    uchar auStack_40 [4];
    int iStack_3c;
    void *pvStack_38;
    
    sub_15a864(auStack_40,param_2);
    uVar2 = (uint64_t)iStack_3c;
    *(ulong *)(param_1 + 2) = 0;
    *param_1 = (int)(uVar2 + 1);
    param_1[1] = iStack_3c;
    if (-1 < iStack_3c) {
        pvVar1 = rsym.malloc(uVar2 + 1);
        *(void **)(param_1 + 2) = pvVar1;
        if (pvVar1 != NULL) {
            rsym.memcpy(pvVar1,pvStack_38,uVar2);
            *(uchar *)((int64_t)pvVar1 + uVar2) = 0;
        }
    }
    sub_154ea8(param_1,param_3);
    if (pvStack_38 != NULL) {
        rsym.free(pvStack_38);
    }
    return;
}

