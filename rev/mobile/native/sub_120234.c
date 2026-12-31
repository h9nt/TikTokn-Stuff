
ulong sub_120234(void)

{
    int64_t iVar1;
    int iVar2;
    uchar auStack_48 [16];
    int64_t iStack_38;
    
    iVar1 = tpidr_el0;
    iStack_38 = *(int64_t *)(iVar1 + 0x28);
    if (((*(uint8_t *)0x20c060 & 1) == 0) && (iVar2 = rsym.__cxa_guard_acquire(0x20c060), iVar2 != 0)) {
        sub_15a864(auStack_48,0x18a3ce);
        *(ulong *)0x20c010 = 0x1f00c8;
        sub_15a958(0x20c018,auStack_48);
        *(ulong *)0x20c050 = 0;
        *(ulong *)0x20c048 = 0;
        *(ulong *)0x20c040 = 0;
        *(ulong *)0x20c038 = 0;
        *(ulong *)0x20c030 = 0;
        *(ulong *)0x20c028 = 0;
        *(uchar *)0x20c058 = 1;
        rsym._ZNSt6__ndk15mutex4lockEv(0x20c030);
        sub_11fa78(0x20c010,0x20c018);
        rsym._ZNSt6__ndk15mutex6unlockEv(0x20c030);
        sub_15aa30(auStack_48);
        rsym.__cxa_atexit(0x120348,0x20c010,0x1e8ce0);
        rsym.__cxa_guard_release(0x20c060);
    }
    if (*(int64_t *)(iVar1 + 0x28) == iStack_38) {
        return 0x20c010;
    }
    //WARNING: Subroutine does not return
    rsym.__stack_chk_fail();
}

