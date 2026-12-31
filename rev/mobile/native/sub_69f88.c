
ulong * sub_69f88(int64_t *param_1,ulong *param_2)

{
    int64_t *piVar1;
    ulong *puVar2;
    int64_t *piVar3;
    ulong *puVar4;
    int64_t *piVar5;
    ulong uVar6;
    
    puVar2 = (ulong *)rsym._Znwm(0x70);
    puVar2[4] = *param_2;
    piVar3 = (int64_t *)param_2[6];
    if (piVar3 == NULL) {
        puVar2[10] = 0;
    }
    else if (param_2 + 2 == piVar3) {
        puVar2[10] = puVar2 + 6;
        (**(code **)(*piVar3 + 0x18))();
    }
    else {
        puVar2[10] = piVar3;
        param_2[6] = 0;
    }
    uVar6 = param_2[8];
    puVar2[0xd] = param_2[9];
    puVar2[0xc] = uVar6;
    piVar5 = param_1 + 1;
    piVar3 = (int64_t *)*piVar5;
    if (piVar3 != NULL) {
        do {
            piVar5 = piVar3;
            if ((int64_t)puVar2[4] < piVar3[4]) {
                piVar1 = (int64_t *)*piVar3;
                if ((int64_t *)*piVar3 == NULL) goto code_r0x0006a02c;
            }
            else {
                piVar1 = (int64_t *)piVar3[1];
                if ((int64_t *)piVar3[1] == NULL) {
                    piVar3 = piVar3 + 1;
                    goto code_r0x0006a040;
                }
            }
            piVar3 = piVar1;
        } while( true );
    }
    piVar3 = piVar5;
code_r0x0006a040:
    *puVar2 = 0;
    puVar2[1] = 0;
    puVar2[2] = piVar5;
    *piVar3 = (int64_t)puVar2;
    if (*(int64_t *)*param_1 == 0) {
        puVar4 = puVar2;
    }
    else {
        *param_1 = *(int64_t *)*param_1;
        puVar4 = (ulong *)*piVar3;
    }
    sub_51770(param_1[1],puVar4);
    param_1[2] = param_1[2] + 1;
    return puVar2;
code_r0x0006a02c:
    goto code_r0x0006a040;
}

