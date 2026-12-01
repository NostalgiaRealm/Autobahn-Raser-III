
/* ==== FUN_004230b8 @ 004230b8 ==== 
 * signature: undefined __register FUN_004230b8(int param_1)
 * body: 004230b8-00423102;00423121-0042312e
 */

void FUN_004230b8(int param_1)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined *puStack_14;
  undefined4 *local_10;
  undefined4 *local_c;
  int local_8;
  
  local_10 = *(undefined4 **)(param_1 + 4);
  if (local_10 == (undefined4 *)0x0) {
    return;
  }
  puStack_14 = (undefined *)0x4230d4;
  local_c = local_10;
  local_8 = param_1;
  FUN_00422eec(param_1);
  uStack_1c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1c;
  *(undefined4 *)(local_8 + 4) = *local_10;
  *in_FS_OFFSET = uStack_1c;
  puStack_14 = &DAT_0042310a;
  uStack_18 = 0x423102;
  FUN_00422ef8(local_8);
  return;
}


