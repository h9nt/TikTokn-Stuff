
void sub_15a864(int *param_1,char *param_2)

{
    int iVar1;
    uint64_t uVar2;
    void *pvVar3;
    uchar *puVar4;
    
    if (param_2 == NULL) {
        *(ulong *)param_1 = *(ulong *)0x1a3c10;
        puVar4 = rsym.malloc(8);
        *(uchar **)(param_1 + 2) = puVar4;
        if (puVar4 == NULL) {
            *param_1 = 0;
        }
        else {
            *puVar4 = 0;
        }
    }
    else {
        uVar2 = rsym.strlen(param_2);
        iVar1 = (int)uVar2 + 1;
        *param_1 = iVar1;
        param_1[1] = (int)uVar2;
        pvVar3 = rsym.malloc((int64_t)iVar1);
        *(void **)(param_1 + 2) = pvVar3;
        if (pvVar3 != NULL) {
            rsym.memcpy(pvVar3,param_2,(int64_t)iVar1);
        }
    }
    return;
}

