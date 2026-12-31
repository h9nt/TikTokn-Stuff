
//WARNING: Variable defined which should be unmapped: var_58h

void sub_6daf4(ulong param_1)

{
    int64_t iVar1;
    int64_t iVar2;
    uint64_t uVar3;
    uint32_t uVar4;
    int iVar5;
    ulong uVar6;
    uint64_t uVar7;
    int64_t iVar8;
    int64_t iVar9;
    uint *puVar10;
    code *pcVar11;
    uint64_t uVar12;
    int64_t *piVar13;
    uint64_t uVar14;
    int64_t iVar15;
    uint64_t uVar16;
    float8 fVar17;
    float8 fVar18;
    float8 fVar19;
    uchar auStack_130 [16];
    uchar auStack_120 [16];
    uchar auStack_110 [16];
    uchar auStack_100 [48];
    uchar uStack_d0;
    unkuint7 Stack_cf;
    uchar uStack_c8;
    unkuint7 Stack_c7;
    uint64_t auStack_c0 [2];
    int64_t iStack_b0;
    ulong uStack_a8;
    ulong uStack_a0;
    ulong uStack_98;
    int64_t *piStack_90;
    int64_t iStack_80;
    int64_t iStack_78;
    int64_t iStack_68;
    int64_t var_58h;
    
    iVar2 = tpidr_el0;
    iStack_68 = *(int64_t *)(iVar2 + 0x28);
    sub_1370cc(auStack_c0);
    if (((*(uint8_t *)0x2046f0 & 1) == 0) && (iVar5 = rsym.__cxa_guard_acquire(0x2046f0), iVar5 != 0)) {
        puVar10 = (uint *)rsym._Znam(6);
        *puVar10 = 0xa4f27f8b;
        *(ushort *)(puVar10 + 1) = 0x103f;
        *(ulong *)0x2046e8 = sub_183d58(puVar10,6);
        rsym.__cxa_guard_release(0x2046f0);
    }
    uVar6 = *(ulong *)0x2046e8;
    sub_15a864(auStack_130,"mssdk_setting");
    sub_112dd0(auStack_120,auStack_130,1);
    sub_15cabc(auStack_100,uVar6,auStack_120);
    sub_136f6c(auStack_110,auStack_c0,auStack_100);
    sub_15aa30(auStack_100);
    sub_15aa30(auStack_120);
    sub_15aa30(auStack_130);
    sub_15aa30(auStack_c0);
    uVar6 = sub_679e8(param_1);
    uVar7 = sub_13650c(auStack_110);
    if ((uVar7 & 1) != 0) {
        sub_120808(uVar6,auStack_110);
    }
    sub_15a864(auStack_c0,0x187280);
    auStack_100[0] = 0;
    sub_120ab8(uVar6,auStack_c0,auStack_100,1);
    sub_15aa30(auStack_c0);
    sub_15a864(auStack_c0,0x187284);
    auStack_100[0] = 0;
    uVar4 = sub_120ab8(uVar6,auStack_c0,auStack_100,1);
    fVar17 = (float8)(uVar4 & 1);
    fVar19 = 180000.0;
    if (180000.0 <= fVar17 + fVar17 && ((uVar4 ^ 0xffffffff) & 1) == 0) {
        fVar19 = fVar17;
    }
    sub_15aa30(auStack_c0);
    sub_15a864(auStack_c0,0x187288);
    auStack_100[0] = 0;
    uVar4 = sub_120ab8(uVar6,auStack_c0,auStack_100,1);
    fVar18 = (float8)(uVar4 & 1);
    fVar17 = 3600000.0;
    if (3600000.0 <= fVar18 + fVar18 && ((uVar4 ^ 0xffffffff) & 1) == 0) {
        fVar17 = fVar18;
    }
    sub_15aa30(auStack_c0);
    if (((*(uint8_t *)0x2046b0 & 1) == 0) && (iVar5 = rsym.__cxa_guard_acquire(0x2046b0), iVar5 != 0)) {
        *(ulong *)0x204648 = 0x1e9648;
        sub_6aae0(0x204650,2);
        rsym.__cxa_atexit(0x6aac0,0x204648,0x1e8ce0);
        rsym.__cxa_guard_release(0x2046b0);
    }
    uVar6 = sub_120234();
    sub_15a864(auStack_c0,"bootsoft");
    uVar7 = sub_11fe0c(uVar6,auStack_c0);
    sub_15aa30(auStack_c0);
    if ((uVar7 & 1) == 0) {
        fVar17 = fVar19;
    }
    iVar8 = rsym._ZNSt6__ndk16chrono12steady_clock3nowEv();
    uStack_d0 = 0;
    uStack_c8 = 0;
    iStack_78 = (uint64_t)Stack_c7 << 8;
    iStack_80 = (uint64_t)Stack_cf << 8;
    iStack_b0 = 0x1e9700;
    uVar7 = iVar8 + (int64_t)fVar17 * 1000000;
    piStack_90 = &iStack_b0;
    uStack_98 = 7200000000000;
    auStack_c0[0] = uVar7;
    uStack_a8 = param_1;
    uStack_a0 = uVar6;
    rsym._ZNSt6__ndk15mutex4lockEv(0x204680);
    iVar9 = sub_69f88(0x204650,auStack_c0);
    iVar8 = *(int64_t *)0x204668;
    if (*(int64_t *)0x204670 - *(int64_t *)0x204668 == 0) {
        uVar12 = 0;
        if (0x7fffffffffffffff < uVar7) goto code_r0x0006ddb4;
code_r0x0006de30:
        rsym._ZNSt6__ndk15mutex6unlockEv(0x204680);
    }
    else {
        uVar16 = (*(int64_t *)0x204670 - *(int64_t *)0x204668 >> 4) * -0x3333333333333333;
        uVar14 = 0;
        uVar12 = uVar16;
        iVar15 = 0;
        piVar13 = (int64_t *)(*(int64_t *)0x204668 + 8);
        do {
            iVar1 = *piVar13;
            uVar3 = uVar14;
            if (*piVar13 <= iVar15) {
                iVar1 = iVar15;
                uVar3 = uVar12;
            }
            uVar12 = uVar3;
            uVar14 = uVar14 + 1;
            iVar15 = iVar1;
            piVar13 = piVar13 + 10;
        } while (uVar14 < uVar16);
        if (iVar1 <= (int64_t)uVar7) goto code_r0x0006de30;
code_r0x0006ddb4:
        if (*(char *)(iVar9 + 0x68) != '\0') {
            *(uchar *)(iVar9 + 0x68) = 0;
        }
        *(uint64_t *)(iVar9 + 0x60) = uVar12;
        *(uchar *)(iVar9 + 0x68) = 1;
        piVar13 = (int64_t *)(iVar8 + uVar12 * 0x50 + 0x10);
        iVar15 = *piVar13;
        if ((iVar15 != 0x204658) && (*(char *)(iVar15 + 0x68) != '\0')) {
            *(uchar *)(iVar15 + 0x68) = 0;
        }
        iVar8 = iVar8 + uVar12 * 0x50;
        *(uint64_t *)(iVar8 + 8) = uVar7;
        *piVar13 = iVar9;
        rsym._ZNSt6__ndk15mutex6unlockEv(0x204680);
        rsym._ZNSt6__ndk118condition_variable10notify_oneEv(iVar8 + 0x18);
    }
    if (&iStack_b0 == piStack_90) {
        pcVar11 = *(code **)(*piStack_90 + 0x20);
    }
    else {
        if (piStack_90 == NULL) goto code_r0x0006de6c;
        pcVar11 = *(code **)(*piStack_90 + 0x28);
    }
    (*pcVar11)();
code_r0x0006de6c:
    sub_15aa30(auStack_110);
    if (*(int64_t *)(iVar2 + 0x28) != iStack_68) {
    //WARNING: Subroutine does not return
        rsym.__stack_chk_fail();
    }
    return;
}

