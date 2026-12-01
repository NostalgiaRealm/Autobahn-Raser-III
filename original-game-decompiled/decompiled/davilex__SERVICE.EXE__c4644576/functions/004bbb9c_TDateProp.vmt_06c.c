
/* ==== TDateProp.vmt_06c @ 004bbb9c ==== 
 * signature: undefined __register TDateProp.vmt_06c(int * param_1)
 * body: 004bbb9c-004bbcbb
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TDateProp_vmt_06c(int *param_1)

{
  char cVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_130;
  code *pcStack_12c;
  code *pcStack_128;
  int local_124;
  int local_120;
  byte local_11c [256];
  int local_1c;
  int local_18;
  int local_14;
  int local_10;
  int *local_8;
  
  pcStack_128 = (code *)&stack0xfffffffc;
  local_120 = 0;
  local_124 = 0;
  local_18 = 0;
  local_1c = 0;
  pcStack_12c = thunk_FUN_0040391c;
  uStack_130 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_130;
  local_8 = param_1;
  cVar1 = (**(code **)(*param_1 + 0x4c))();
  if (cVar1 == '\0') {
    FUN_00403108(*local_8,local_11c);
    FUN_004040fc(&local_1c,local_11c);
    FUN_00404234(&local_18,3);
    FUN_00403ebc(local_18);
  }
  cVar1 = (**(code **)(*local_8 + 0x50))();
  if (cVar1 != '\0') {
    FUN_00403108(*local_8,local_11c);
    FUN_004040fc(&local_124,local_11c);
    FUN_00404234(&local_120,3);
    FUN_00403ebc(local_120);
  }
  local_14 = local_8[0xe];
  local_10 = local_8[0xf];
  *in_FS_OFFSET = uStack_130;
  pcStack_128 = FUN_004bbcc3;
  pcStack_12c = (code *)0x4bbcae;
  FUN_00403efc(&local_124,2);
  pcStack_12c = (code *)0x4bbcbb;
  FUN_00403efc(&local_1c,2);
  return;
}


