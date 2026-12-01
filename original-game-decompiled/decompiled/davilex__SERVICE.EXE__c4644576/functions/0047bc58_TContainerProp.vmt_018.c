
/* ==== TContainerProp.vmt_018 @ 0047bc58 ==== 
 * signature: undefined __register TContainerProp.vmt_018(int * param_1, undefined4 param_2, int * param_3)
 * body: 0047bc58-0047bce3
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TContainerProp_vmt_018(int *param_1,undefined4 param_2,int *param_3)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_128;
  code *pcStack_124;
  undefined1 *puStack_120;
  byte local_118 [256];
  int local_18;
  int local_14;
  undefined4 local_10;
  int *local_c;
  int *local_8;
  
  puStack_120 = &stack0xfffffffc;
  local_14 = 0;
  local_18 = 0;
  pcStack_124 = thunk_FUN_0040391c;
  uStack_128 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_128;
  local_10 = param_2;
  local_c = param_3;
  local_8 = param_1;
  FUN_00403108(*param_1,local_118);
  FUN_004040fc(&local_18,local_118);
  FUN_00404234(&local_14,3);
  FUN_00477518(local_14);
  FUN_00403ed8(local_c);
  *in_FS_OFFSET = "Not supported";
  FUN_00403efc(&local_18,2);
  return;
}


