
/* ==== FUN_004976d0 @ 004976d0 ==== 
 * signature: undefined __register FUN_004976d0(int * param_1, VARIANT * param_2)
 * body: 004976d0-00497773
 */

void FUN_004976d0(int *param_1,VARIANT *param_2)

{
  byte bVar1;
  undefined4 *in_FS_OFFSET;
  char *pcStack_12c;
  undefined4 uStack_120;
  code *pcStack_11c;
  undefined1 *puStack_118;
  byte local_114 [256];
  int local_14;
  int local_10;
  VARIANT *local_c;
  int *local_8;
  
  puStack_118 = &stack0xfffffffc;
  local_10 = 0;
  local_14 = 0;
  pcStack_11c = thunk_FUN_0040391c;
  uStack_120 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_120;
  local_c = param_2;
  local_8 = param_1;
  bVar1 = FUN_004976b0((int)param_1);
  if (bVar1 == 0) {
    FUN_00403108(*local_8,local_114);
    FUN_004040fc(&local_14,local_114);
    pcStack_12c = "OldValue not initialized";
    FUN_00404234(&local_10,3);
    FUN_00403ebc(local_10);
  }
  FUN_00404dc8(local_c,(VARIANTARG *)(local_8 + 8));
  *in_FS_OFFSET = pcStack_12c;
  FUN_00403efc(&local_14,2);
  return;
}


