
/* ==== FUN_004a9530 @ 004a9530 ==== 
 * signature: undefined __register FUN_004a9530(char * param_1, int * param_2)
 * body: 004a9530-004a9627
 */

void FUN_004a9530(char *param_1,int *param_2)

{
  int iVar1;
  uint uVar2;
  uint extraout_ECX;
  uint extraout_ECX_00;
  char *extraout_EDX;
  char *pcVar3;
  undefined4 *in_FS_OFFSET;
  int *piVar4;
  undefined4 uStack_1c;
  code *pcStack_18;
  code *pcStack_14;
  int local_10;
  int *local_c;
  char *local_8;
  
  pcStack_14 = (code *)0x4a9544;
  local_c = param_2;
  local_8 = param_1;
  FUN_00404260((int)param_1);
  pcStack_18 = thunk_FUN_004038d4;
  uStack_1c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1c;
  pcStack_14 = (code *)&stack0xfffffffc;
  FUN_004042f0((int *)&local_8,1,10);
  iVar1 = 0;
  pcVar3 = local_8;
  if (*(int *)(local_8 + -4) == 0) {
    iVar1 = thunk_FUN_00402890(0);
    pcVar3 = extraout_EDX;
  }
  if (pcVar3[iVar1] == '\"') {
    FUN_004042f0((int *)&local_8,1,1);
    local_10 = FUN_00404394("\"",local_8);
    if (local_10 < 1) {
      FUN_00403e30(local_c);
    }
    else {
      uVar2 = local_10 - 1;
      piVar4 = local_c;
      if (SBORROW4(local_10,1)) {
        thunk_FUN_00402890((uint)local_c);
        uVar2 = extraout_ECX;
      }
      FUN_004042b0((int)local_8,1,uVar2,piVar4);
    }
  }
  else {
    local_10 = FUN_00404394(" ",local_8);
    if (local_10 < 1) {
      FUN_00403ec8(local_c,(int)local_8);
    }
    else {
      uVar2 = local_10 - 1;
      piVar4 = local_c;
      if (SBORROW4(local_10,1)) {
        thunk_FUN_00402890((uint)local_c);
        uVar2 = extraout_ECX_00;
      }
      FUN_004042b0((int)local_8,1,uVar2,piVar4);
    }
  }
  *in_FS_OFFSET = uStack_1c;
  pcStack_14 = FUN_004a962f;
  pcStack_18 = (code *)0x4a9627;
  FUN_00403e30((int *)&local_8);
  return;
}


