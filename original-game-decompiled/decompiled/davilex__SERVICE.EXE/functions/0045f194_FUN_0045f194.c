
/* ==== FUN_0045f194 @ 0045f194 ==== 
 * signature: undefined __register FUN_0045f194(void)
 * body: 0045f194-0045f24a
 */

void FUN_0045f194(void)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  uint uVar4;
  uint extraout_ECX;
  char *extraout_EDX;
  char *pcVar5;
  undefined4 *in_FS_OFFSET;
  char **ppcVar6;
  undefined4 uStack_18;
  code *pcStack_14;
  code *pcStack_10;
  char *local_c;
  undefined1 local_5;
  
  pcStack_10 = (code *)&stack0xfffffffc;
  local_c = (char *)0x0;
  pcStack_14 = thunk_FUN_004038d4;
  uStack_18 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_18;
  FUN_0045ec9c((int *)&local_c);
  iVar1 = FUN_004040ac((int)local_c);
  if (2 < iVar1) {
    iVar1 = 0;
    pcVar5 = local_c;
    if (*(int *)(local_c + -4) == 0) {
      iVar1 = thunk_FUN_00402890(0);
      pcVar5 = extraout_EDX;
    }
    if (pcVar5[iVar1] == '\"') {
      FUN_004042f0((int *)&local_c,1,1);
      iVar1 = FUN_00404394("\"",local_c);
      if (0 < iVar1) {
        ppcVar6 = &local_c;
        uVar2 = FUN_00404394("\"",local_c);
        uVar4 = uVar2 - 1;
        if (SBORROW4(uVar2,1)) {
          thunk_FUN_00402890(uVar2);
          uVar4 = extraout_ECX;
        }
        FUN_004042b0((int)local_c,1,uVar4,(int *)ppcVar6);
      }
    }
  }
  uVar3 = FUN_0040953c(local_c);
  local_5 = (undefined1)uVar3;
  *in_FS_OFFSET = uStack_18;
  pcStack_10 = FUN_0045f252;
  pcStack_14 = (code *)0x45f24a;
  FUN_00403e30((int *)&local_c);
  return;
}


