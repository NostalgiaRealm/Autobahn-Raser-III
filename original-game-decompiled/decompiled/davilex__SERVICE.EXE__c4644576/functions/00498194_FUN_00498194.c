
/* ==== FUN_00498194 @ 00498194 ==== 
 * signature: undefined __register FUN_00498194(int * param_1, undefined4 param_2)
 * body: 00498194-004982c8
 */

void FUN_00498194(int *param_1,undefined4 param_2)

{
  char cVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_128;
  code *pcStack_124;
  code *pcStack_120;
  int local_11c;
  int local_118;
  byte local_114 [256];
  int local_14;
  int local_10;
  undefined4 local_c;
  int *local_8;
  
  pcStack_120 = (code *)&stack0xfffffffc;
  local_118 = 0;
  local_11c = 0;
  local_10 = 0;
  local_14 = 0;
  pcStack_124 = thunk_FUN_0040391c;
  uStack_128 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_128;
  local_c = param_2;
  local_8 = param_1;
  cVar1 = (**(code **)(*param_1 + 0x4c))();
  if (cVar1 == '\0') {
    FUN_00403108(*local_8,local_114);
    FUN_004040fc(&local_14,local_114);
    FUN_00498790((int)local_8);
    FUN_00404234(&local_10,4);
    FUN_00403ebc(local_10);
  }
  cVar1 = (**(code **)(*local_8 + 0x50))();
  if (cVar1 != '\0') {
    FUN_00403108(*local_8,local_114);
    FUN_004040fc(&local_11c,local_114);
    FUN_00498790((int)local_8);
    FUN_00404234(&local_118,4);
    FUN_00403ebc(local_118);
  }
  (**(code **)(*local_8 + 0x14))(local_8,local_c);
  *in_FS_OFFSET = uStack_128;
  pcStack_120 = FUN_004982d0;
  pcStack_124 = (code *)0x4982bb;
  FUN_00403efc(&local_11c,2);
  pcStack_124 = (code *)0x4982c8;
  FUN_00403efc(&local_14,2);
  return;
}


