
/* ==== FUN_004da4d4 @ 004da4d4 ==== 
 * signature: undefined __register FUN_004da4d4(int param_1, int param_2)
 * body: 004da4d4-004da553;004da55e-004da578
 */

void FUN_004da4d4(int param_1,int param_2)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_3c;
  code *pcStack_38;
  undefined1 *puStack_34;
  undefined4 local_30;
  code *pcStack_2c;
  code *pcStack_28;
  undefined4 *local_18;
  undefined4 *local_14;
  int local_10;
  int local_c;
  int local_8;
  
  pcStack_28 = (code *)&stack0xfffffffc;
  puStack_34 = &stack0xfffffffc;
  local_18 = (undefined4 *)0x0;
  local_14 = (undefined4 *)0x0;
  pcStack_2c = thunk_FUN_0040391c;
  local_30 = *in_FS_OFFSET;
  *in_FS_OFFSET = &local_30;
  pcStack_38 = thunk_FUN_00403668;
  uStack_3c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_3c;
  local_10 = *(int *)(param_2 + 0x1c);
  local_c = param_2;
  local_8 = param_1;
  FUN_004cc4cc(*(ushort *)(local_10 + 0x20),&local_14);
  FUN_00403f2c((int *)(local_8 + 0x28),local_14);
  FUN_004cc4cc(*(ushort *)(local_10 + 0x22),&local_18);
  FUN_00403f2c((int *)(local_8 + 0x24),local_18);
  *in_FS_OFFSET = uStack_3c;
  *in_FS_OFFSET = local_30;
  pcStack_28 = FUN_004da580;
  pcStack_2c = (code *)0x4da578;
  FUN_00403efc((int *)&local_18,2);
  return;
}


