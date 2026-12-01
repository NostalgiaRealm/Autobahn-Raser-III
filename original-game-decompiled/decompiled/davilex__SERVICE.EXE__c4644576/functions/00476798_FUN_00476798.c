
/* ==== FUN_00476798 @ 00476798 ==== 
 * signature: undefined __register FUN_00476798(char * param_1, int param_2, int param_3)
 * body: 00476798-0047683a;0047685c-00476871
 */

void FUN_00476798(char *param_1,int param_2,int param_3)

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
  pcStack_2c = thunk_FUN_0040391c;
  uStack_30 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_30;
  pcVar1 = (code *)&stack0xfffffffc;
  local_10 = param_3;
  local_c = param_2;
  local_8 = param_1;
  if (param_3 < 1) {
    puStack_34 = (undefined1 *)0x4767d7;
    FUN_00403ebc("aStartPos must be > 0");
    pcVar1 = pcStack_28;
  }
  pcStack_28 = pcVar1;
  local_14 = 0;
  pcStack_38 = thunk_FUN_00403668;
  uStack_3c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_3c;
  ppcVar4 = &local_18;
  puStack_34 = &stack0xfffffffc;
  uVar2 = FUN_00404174(local_c);
  FUN_0040437c(local_c,local_10,uVar2,(int *)ppcVar4);
  local_14 = FUN_00404460(local_8,local_18);
  uVar2 = local_14;
  if (0 < (int)local_14) {
    uVar3 = local_14 + local_10;
    if (SCARRY4(local_14,local_10)) {
      uVar3 = thunk_FUN_00402868(uVar3);
    }
    uVar2 = uVar3 - 1;
    if (SBORROW4(uVar3,1)) {
      uVar2 = thunk_FUN_00402868(uVar3 - 1);
    }
  }
  local_14 = uVar2;
  *in_FS_OFFSET = uStack_3c;
  *in_FS_OFFSET = uStack_30;
  pcStack_28 = FUN_00476879;
  pcStack_2c = (code *)0x476871;
  FUN_00403ed8((int *)&local_18);
  return;
}


