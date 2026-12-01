
/* ==== FUN_004c6030 @ 004c6030 ==== 
 * signature: undefined __register FUN_004c6030(int param_1)
 * body: 004c6030-004c618b
 */

void FUN_004c6030(int param_1)

{
  int iVar1;
  int *in_FS_OFFSET;
  undefined *local_2c;
  int local_28;
  char *local_24;
  code *local_20;
  char *local_1c;
  int local_18;
  code *local_14;
  undefined1 *local_10;
  int local_c;
  int local_8;
  
  local_10 = &stack0xfffffffc;
  iVar1 = 5;
  do {
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  local_14 = thunk_FUN_0040391c;
  local_18 = *in_FS_OFFSET;
  *in_FS_OFFSET = (int)&local_18;
  local_c = *(int *)(param_1 + 4);
  local_1c = "Content-Type: ";
  local_20 = (code *)0x4c606e;
  local_8 = param_1;
  iVar1 = FUN_004c0ac8(*(int *)(local_c + 0x134),0);
  local_20 = (code *)0x4c607c;
  FUN_004040fc((int *)&local_14,(byte *)(iVar1 + 0x108));
  local_20 = local_14;
  local_24 = "; name=\"";
  local_28 = 0x4c6094;
  iVar1 = FUN_004c0ac8(*(int *)(local_c + 0x134),0);
  local_28 = 0x4c609f;
  FUN_004040fc((int *)&local_1c,(byte *)(iVar1 + 8));
  local_28 = 0x4c60aa;
  FUN_00409c7c(local_1c,&local_18);
  local_28 = local_18;
  local_2c = &DAT_004c61cc;
  FUN_00404234((int *)&local_10,5);
  FUN_004c6950(local_8,local_10);
  iVar1 = FUN_004c0ac8(*(int *)(local_c + 0x134),0);
  FUN_004041c0((int *)&local_20,(undefined4 *)"Content-Transfer-Encoding: ",
               *(undefined4 **)(PTR_PTR_00524664 + (uint)*(byte *)(iVar1 + 0x208) * 4));
  FUN_004c6950(local_8,local_20);
  iVar1 = FUN_004c0ac8(*(int *)(local_c + 0x134),0);
  FUN_004040fc((int *)&local_2c,(byte *)(iVar1 + 8));
  FUN_00409c7c(local_2c,&local_28);
  FUN_00404234((int *)&local_24,3);
  FUN_004c6950(local_8,local_24);
  FUN_004c6950(local_8,(undefined *)0x0);
  iVar1 = FUN_004c0ac8(*(int *)(local_c + 0x134),0);
  FUN_004c52f8(local_8,iVar1);
  *in_FS_OFFSET = (int)&DAT_004c61cc;
  FUN_00403efc((int *)&local_2c,8);
  return;
}


