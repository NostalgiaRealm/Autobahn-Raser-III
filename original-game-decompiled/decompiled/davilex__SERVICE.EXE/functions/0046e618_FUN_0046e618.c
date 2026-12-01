
/* ==== FUN_0046e618 @ 0046e618 ==== 
 * signature: undefined __register FUN_0046e618(char * param_1, int param_2, int param_3)
 * body: 0046e618-0046e6ba;0046e6dc-0046e6f1
 */

void FUN_0046e618(char *param_1,int param_2,int param_3)

{
  code *pcVar1;
  uint uVar2;
  uint uVar3;
  undefined4 *in_FS_OFFSET;
  char **ppcVar4;
  undefined4 uStack_3c;
  code *pcStack_38;
  undefined1 *puStack_34;
  undefined4 uStack_30;
  code *pcStack_2c;
  code *pcStack_28;
  char *local_18;
  uint local_14;
  int local_10;
  int local_c;
  char *local_8;
  
  pcStack_28 = (code *)&stack0xfffffffc;
  local_18 = (char *)0x0;
  pcStack_2c = thunk_FUN_004038d4;
  uStack_30 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_30;
  pcVar1 = (code *)&stack0xfffffffc;
  local_10 = param_3;
  local_c = param_2;
  local_8 = param_1;
  if (param_3 < 1) {
    puStack_34 = (undefined1 *)0x46e657;
    FUN_00403e14("aStartPos must be > 0");
    pcVar1 = pcStack_28;
  }
  pcStack_28 = pcVar1;
  local_14 = 0;
  pcStack_38 = thunk_FUN_004036cc;
  uStack_3c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_3c;
  ppcVar4 = &local_18;
  puStack_34 = &stack0xfffffffc;
  uVar2 = FUN_004040ac(local_c);
  FUN_004042b0(local_c,local_10,uVar2,(int *)ppcVar4);
  local_14 = FUN_00404394(local_8,local_18);
  uVar2 = local_14;
  if (0 < (int)local_14) {
    uVar3 = local_14 + local_10;
    if (SCARRY4(local_14,local_10)) {
      uVar3 = thunk_FUN_00402890(uVar3);
    }
    uVar2 = uVar3 - 1;
    if (SBORROW4(uVar3,1)) {
      uVar2 = thunk_FUN_00402890(uVar3 - 1);
    }
  }
  local_14 = uVar2;
  *in_FS_OFFSET = uStack_3c;
  *in_FS_OFFSET = uStack_30;
  pcStack_28 = FUN_0046e6f9;
  pcStack_2c = (code *)0x46e6f1;
  FUN_00403e30((int *)&local_18);
  return;
}


