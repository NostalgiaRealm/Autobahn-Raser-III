
/* ==== TStringField.vmt_08c @ 00466698 ==== 
 * signature: undefined __register TStringField.vmt_08c(int * param_1, undefined4 param_2, undefined1 * param_3)
 * body: 00466698-004666de
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TStringField_vmt_08c(int *param_1,undefined4 param_2,undefined1 *param_3)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_18;
  code *pcStack_14;
  code *pcStack_10;
  int local_8;
  
  pcStack_10 = (code *)&stack0xfffffffc;
  local_8 = 0;
  pcStack_14 = thunk_FUN_004038d4;
  uStack_18 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_18;
  FUN_0040b758(&local_8,param_2,param_3);
  (**(code **)(*param_1 + 0x98))(param_1,local_8);
  *in_FS_OFFSET = uStack_18;
  pcStack_10 = FUN_004666e6;
  pcStack_14 = (code *)0x4666de;
  FUN_00403e30(&local_8);
  return;
}


