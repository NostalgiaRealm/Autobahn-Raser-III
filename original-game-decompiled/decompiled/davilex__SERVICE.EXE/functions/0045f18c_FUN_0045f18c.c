
/* ==== FUN_0045f18c @ 0045f18c ==== 
 * signature: undefined FUN_0045f18c(void)
 * body: 0045f18c-0045f193
 */

void FUN_0045f18c(char *param_1)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  uint uVar4;
  uint extraout_ECX;
  char *extraout_EDX;
  char *pcVar5;
  int unaff_EBP;
  undefined4 *in_FS_OFFSET;
  char **ppcVar6;
  undefined4 uStack_18;
  code *pcStack_14;
  code *pcStack_10;
  char *pcStack_c;
  undefined1 uStack_5;
  int iStack_4;
  
  iStack_4 = unaff_EBP + -1;
  *param_1 = *param_1 + (char)param_1;
  *param_1 = *param_1 + (char)param_1;
  pcStack_10 = (code *)&iStack_4;
  pcStack_c = (char *)0x0;
  pcStack_14 = thunk_FUN_004038d4;
  uStack_18 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_18;
  FUN_0045ec9c((int *)&pcStack_c);
  iVar1 = FUN_004040ac((int)pcStack_c);
  if (2 < iVar1) {
    iVar1 = 0;
    pcVar5 = pcStack_c;
    if (*(int *)(pcStack_c + -4) == 0) {
      iVar1 = thunk_FUN_00402890(0);
      pcVar5 = extraout_EDX;
    }
    if (pcVar5[iVar1] == '\"') {
      FUN_004042f0((int *)&pcStack_c,1,1);
      iVar1 = FUN_00404394("\"",pcStack_c);
      if (0 < iVar1) {
        ppcVar6 = &pcStack_c;
        uVar2 = FUN_00404394("\"",pcStack_c);
        uVar4 = uVar2 - 1;
        if (SBORROW4(uVar2,1)) {
          thunk_FUN_00402890(uVar2);
          uVar4 = extraout_ECX;
        }
        FUN_004042b0((int)pcStack_c,1,uVar4,(int *)ppcVar6);
      }
    }
  }
  uVar3 = FUN_0040953c(pcStack_c);
  uStack_5 = (undefined1)uVar3;
  *in_FS_OFFSET = uStack_18;
  pcStack_10 = FUN_0045f252;
  pcStack_14 = (code *)0x45f24a;
  FUN_00403e30((int *)&pcStack_c);
  return;
}


