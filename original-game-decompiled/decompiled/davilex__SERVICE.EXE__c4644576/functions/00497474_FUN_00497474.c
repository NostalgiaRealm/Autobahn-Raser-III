
/* ==== FUN_00497474 @ 00497474 ==== 
 * signature: undefined __register FUN_00497474(int * param_1, VARIANT * param_2)
 * body: 00497474-00497517
 */

void FUN_00497474(int *param_1,VARIANT *param_2)

{
  char cVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_120;
  code *pcStack_11c;
  code *pcStack_118;
  byte local_114 [256];
  int local_14;
  int local_10;
  VARIANT *local_c;
  int *local_8;
  
  pcStack_118 = (code *)&stack0xfffffffc;
  local_10 = 0;
  local_14 = 0;
  pcStack_11c = thunk_FUN_0040391c;
  uStack_120 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_120;
  local_c = param_2;
  local_8 = param_1;
  cVar1 = (**(code **)(*param_1 + 0x18))();
  if (cVar1 == '\0') {
    FUN_00403108(*local_8,local_114);
    FUN_004040fc(&local_14,local_114);
    FUN_00404234(&local_10,3);
    FUN_00403ebc(local_10);
  }
  FUN_00404dc8(local_c,(VARIANTARG *)(local_8 + 2));
  *in_FS_OFFSET = uStack_120;
  pcStack_118 = FUN_0049751f;
  pcStack_11c = (code *)0x497517;
  FUN_00403efc(&local_14,2);
  return;
}


