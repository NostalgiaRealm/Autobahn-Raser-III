
/* ==== FUN_00422ed8 @ 00422ed8 ==== 
 * signature: undefined __register FUN_00422ed8(int param_1)
 * body: 00422ed8-00422f22;00422f41-00422f4e
 */

void FUN_00422ed8(int param_1)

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
  puStack_14 = (undefined *)0x422ef4;
  local_c = local_10;
  local_8 = param_1;
  FUN_00422d0c(param_1);
  uStack_1c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1c;
  *(undefined4 *)(local_8 + 4) = *local_10;
  *in_FS_OFFSET = uStack_1c;
  puStack_14 = &DAT_00422f2a;
  uStack_18 = 0x422f22;
  FUN_00422d18(local_8);
  return;
}


