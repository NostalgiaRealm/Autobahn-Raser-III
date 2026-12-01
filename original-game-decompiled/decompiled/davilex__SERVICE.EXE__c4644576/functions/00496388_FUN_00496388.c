
/* ==== FUN_00496388 @ 00496388 ==== 
 * signature: undefined __register FUN_00496388(int * param_1)
 * body: 00496388-00496420
 */

void FUN_00496388(int *param_1)

{
  undefined1 *puVar1;
  undefined4 *in_FS_OFFSET;
  char *pcStack_12c;
  undefined4 uStack_120;
  code *pcStack_11c;
  undefined1 *puStack_118;
  byte local_114 [256];
  int local_14;
  int local_10;
  int local_c;
  int *local_8;
  
  puStack_118 = &stack0xfffffffc;
  local_10 = 0;
  local_14 = 0;
  pcStack_11c = thunk_FUN_0040391c;
  uStack_120 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_120;
  puVar1 = &stack0xfffffffc;
  local_8 = param_1;
  if (param_1[6] == 0) {
    FUN_00403108(*param_1,local_114);
    FUN_004040fc(&local_14,local_114);
    pcStack_12c = "No description";
    FUN_00404234(&local_10,3);
    FUN_00403ebc(local_10);
    puVar1 = puStack_118;
  }
  puStack_118 = puVar1;
  local_c = local_8[6];
  *in_FS_OFFSET = pcStack_12c;
  FUN_00403efc(&local_14,2);
  return;
}


