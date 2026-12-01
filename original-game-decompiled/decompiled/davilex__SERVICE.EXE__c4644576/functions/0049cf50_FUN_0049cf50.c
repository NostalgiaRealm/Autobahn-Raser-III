
/* ==== FUN_0049cf50 @ 0049cf50 ==== 
 * signature: undefined __register FUN_0049cf50(int * param_1)
 * body: 0049cf50-0049d021
 */

void FUN_0049cf50(int *param_1)

{
  char cVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_130;
  code *pcStack_12c;
  code *pcStack_128;
  _union_2683 local_124;
  byte local_114 [256];
  int local_14;
  int local_10;
  uint local_c;
  int *local_8;
  
  pcStack_128 = (code *)&stack0xfffffffc;
  local_124._0_4_ = 0;
  local_124.decVal.Hi32 = 0;
  local_124._8_4_ = 0;
  local_124._12_4_ = 0;
  local_10 = 0;
  local_14 = 0;
  pcStack_12c = thunk_FUN_0040391c;
  uStack_130 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_130;
  local_8 = param_1;
  cVar1 = (**(code **)(*param_1 + 0x18))();
  if (cVar1 == '\0') {
    FUN_00403108(*local_8,local_114);
    FUN_004040fc(&local_14,local_114);
    FUN_00404234(&local_10,3);
    FUN_00403ebc(local_10);
  }
  FUN_00497474(local_8,(VARIANT *)&local_124.n2);
  local_c = FUN_004050d0((VARIANTARG *)&local_124.n2);
  *in_FS_OFFSET = uStack_130;
  pcStack_128 = FUN_0049d029;
  pcStack_12c = (code *)0x49d014;
  FUN_0040575c((VARIANTARG *)&local_124.n2);
  pcStack_12c = (code *)0x49d021;
  FUN_00403efc(&local_14,2);
  return;
}


