
bool sub_11fe0c(int64_t param_1,int64_t param_2)

{
    bool bVar1;
    int iVar2;
    ulong uVar3;
    
    rsym._ZNSt6__ndk15mutex4lockEv(param_1 + 0x20);
    uVar3 = sub_181218(*(ulong *)(param_1 + 0x18),*(ulong *)(param_2 + 8));
    iVar2 = sub_182ea0();
    if (iVar2 == 0) {
        bVar1 = false;
    }
    else {
        iVar2 = sub_182e8c(uVar3);
        bVar1 = iVar2 != 0;
    }
    rsym._ZNSt6__ndk15mutex6unlockEv(param_1 + 0x20);
    return bVar1;
}

