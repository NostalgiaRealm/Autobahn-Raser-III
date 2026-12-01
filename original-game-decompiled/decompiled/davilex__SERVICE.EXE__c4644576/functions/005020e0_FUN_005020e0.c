
/* ==== FUN_005020e0 @ 005020e0 ==== 
 * signature: undefined __register FUN_005020e0(int param_1, int param_2, undefined * param_3)
 * body: 005020e0-0050216d
 */

void FUN_005020e0(int param_1,int param_2,undefined *param_3)

{
  int *piVar1;
  undefined4 *in_FS_OFFSET;
  bool bVar2;
  undefined4 uStack_28;
  code *pcStack_24;
  code *pcStack_20;
  undefined4 uStack_1c;
  code *pcStack_18;
  undefined1 *puStack_14;
  undefined4 *local_c;
  int local_8;
  
  puStack_14 = &stack0xfffffffc;
  local_c = (undefined4 *)0x0;
  pcStack_18 = thunk_FUN_0040391c;
  uStack_1c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1c;
  pcStack_20 = (code *)0x502105;
  local_8 = param_1;
  FUN_00501f9c(param_1,param_2,param_3);
  pcStack_20 = (code *)0x50210d;
  FUN_00501f28(local_8);
  bVar2 = true;
  pcStack_24 = thunk_FUN_0040391c;
  uStack_28 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_28;
  pcStack_20 = (code *)&stack0xfffffffc;
  FUN_00402dd0(*(int **)(local_8 + 0xc),(int *)&DAT_00523ad8,4);
  if (!bVar2) {
    FUN_00501d94(DAT_00525cec,5,(int *)&local_c);
    piVar1 = FUN_0040cdec((int *)&DAT_00501bac,'\x01',local_c);
    FUN_00403954(piVar1);
  }
  *in_FS_OFFSET = uStack_28;
  pcStack_20 = FUN_00502175;
  pcStack_24 = (code *)0x50216d;
  FUN_00502198(local_8);
  return;
}


