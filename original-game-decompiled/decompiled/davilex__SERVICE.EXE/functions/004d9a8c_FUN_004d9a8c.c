
/* ==== FUN_004d9a8c @ 004d9a8c ==== 
 * signature: undefined __register FUN_004d9a8c(char * param_1, int * param_2, int * param_3)
 * body: 004d9a8c-004d9bad
 */

void FUN_004d9a8c(char *param_1,int *param_2,int *param_3)

{
  uint uVar1;
  uint extraout_ECX;
  uint extraout_ECX_00;
  int iVar2;
  int extraout_EDX;
  undefined4 *in_FS_OFFSET;
  int *piVar3;
  undefined4 uStack_2c;
  code *pcStack_28;
  code *pcStack_24;
  int local_1c;
  undefined4 *local_18;
  int local_14;
  int *local_10;
  int *local_c;
  char *local_8;
  
  local_18 = (undefined4 *)0x0;
  local_1c = 0;
  pcStack_24 = (code *)0x4d9aac;
  local_10 = param_3;
  local_c = param_2;
  local_8 = param_1;
  FUN_00404260((int)param_1);
  pcStack_28 = thunk_FUN_004038d4;
  uStack_2c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_2c;
  pcStack_24 = (code *)&stack0xfffffffc;
  local_14 = FUN_00404394("=",local_8);
  if (local_14 < 1) {
    FUN_00403e14("Assertion failure");
  }
  FUN_004042f0((int *)&local_8,1,local_14);
  local_14 = FUN_00404394(",",local_8);
  if (local_14 < 1) {
    FUN_00403e14("Assertion failure");
  }
  piVar3 = &local_1c;
  uVar1 = local_14 - 1;
  if (SBORROW4(local_14,1)) {
    thunk_FUN_00402890((uint)piVar3);
    uVar1 = extraout_ECX;
  }
  FUN_004042b0((int)local_8,1,uVar1,piVar3);
  FUN_004090a0(local_1c,(int *)&local_18);
  FUN_00403e84(local_c,local_18);
  piVar3 = &local_1c;
  uVar1 = FUN_004040ac((int)local_8);
  iVar2 = local_14 + 1;
  if (SCARRY4(local_14,1)) {
    thunk_FUN_00402890(uVar1);
    uVar1 = extraout_ECX_00;
    iVar2 = extraout_EDX;
  }
  FUN_004042b0((int)local_8,iVar2,uVar1,piVar3);
  FUN_004090a0(local_1c,(int *)&local_18);
  FUN_00403e84(local_10,local_18);
  *in_FS_OFFSET = uStack_2c;
  pcStack_24 = FUN_004d9bb5;
  pcStack_28 = (code *)0x4d9ba5;
  FUN_00403e54(&local_1c,2);
  pcStack_28 = (code *)0x4d9bad;
  FUN_00403e30((int *)&local_8);
  return;
}


