
void sub_6aae0(ulong *param_1,uint64_t param_2)

{
    int64_t iVar1;
    ulong *puVar2;
    ulong uVar3;
    ulong *puVar4;
    int64_t iVar5;
    int64_t iVar6;
    ulong *puVar7;
    uint64_t uVar8;
    ulong uStack_70;
    int64_t iStack_68;
    
    iVar1 = tpidr_el0;
    iStack_68 = *(int64_t *)(iVar1 + 0x28);
    puVar7 = param_1 + 1;
    *puVar7 = 0;
    param_1[2] = 0;
    *param_1 = puVar7;
    param_1[3] = 0;
    param_1[4] = 0;
    param_1[5] = 0;
    if (param_2 != 0) {
        if (0x333333333333333 < param_2) {
    //WARNING: Subroutine does not return
            rsym.abort();
        }
        iVar6 = param_2 * 0x50;
        puVar2 = (ulong *)rsym._Znwm(iVar6);
        param_1[3] = puVar2;
        param_1[4] = puVar2;
        param_1[5] = puVar2 + param_2 * 10;
        puVar4 = puVar2;
        do {
            puVar4[7] = 0;
            puVar4[6] = 0;
            puVar4[9] = 0;
            puVar4[8] = 0;
            puVar4[3] = 0;
            puVar4[2] = 0;
            puVar4[5] = 0;
            puVar4[4] = 0;
            puVar4[1] = 0;
            *puVar4 = 0;
            iVar6 = iVar6 + -0x50;
            puVar4 = puVar4 + 10;
        } while (iVar6 != 0);
        param_1[4] = puVar2 + param_2 * 10;
    }
    param_1[7] = 0;
    param_1[6] = 0;
    param_1[10] = 0;
    param_1[9] = 0;
    param_1[8] = 0;
    *(uchar *)(param_1 + 0xb) = 1;
    rsym._ZNSt6__ndk15mutex4lockEv();
    if (param_2 != 0) {
        iVar6 = 0;
        uVar8 = 0;
        do {
            iVar5 = param_1[3];
            *(uint64_t *)(iVar5 + iVar6) = uVar8;
            ((uint64_t *)(iVar5 + iVar6))[1] = 0x7fffffffffffffff;
            *(ulong **)(param_1[3] + iVar6 + 0x10) = puVar7;
            iVar5 = param_1[3];
            uVar3 = rsym._Znwm(8);
            rsym._ZNSt6__ndk115__thread_structC1Ev();
            puVar4 = (ulong *)rsym._Znwm(0x28);
            *puVar4 = uVar3;
            puVar4[3] = iVar5 + iVar6;
            puVar4[4] = param_1;
            puVar4[2] = 0;
            puVar4[1] = 0x6ad00;
            uVar3 = rsym.pthread_create(&uStack_70,0,0x6b6dc,puVar4);
            if ((int)uVar3 != 0) {
                rsym._ZNSt6__ndk120__throw_system_errorEiPKc(uVar3,"thread constructor failed");
code_r0x0006acc0:
    //WARNING: Subroutine does not return
                rsym._ZSt9terminatev();
            }
            iVar5 = param_1[3] + iVar6;
            if (*(int64_t *)(iVar5 + 0x48) != 0) goto code_r0x0006acc0;
            *(ulong *)(iVar5 + 0x48) = uStack_70;
            uStack_70 = 0;
            rsym._ZNSt6__ndk16threadD1Ev(&uStack_70);
            uVar8 = uVar8 + 1;
            iVar6 = iVar6 + 0x50;
        } while (param_2 != uVar8);
    }
    rsym._ZNSt6__ndk15mutex6unlockEv(param_1 + 6);
    if (*(int64_t *)(iVar1 + 0x28) == iStack_68) {
        return;
    }
    //WARNING: Subroutine does not return
    rsym.__stack_chk_fail();
}

