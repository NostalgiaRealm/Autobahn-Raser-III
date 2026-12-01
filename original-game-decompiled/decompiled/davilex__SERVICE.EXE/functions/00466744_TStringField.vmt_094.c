
/* ==== TStringField.vmt_094 @ 00466744 ==== 
 * signature: undefined __register TStringField.vmt_094(int * param_1, undefined4 param_2)
 * body: 00466744-00466789
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TStringField_vmt_094(int *param_1,undefined4 param_2)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_1c;
  code *pcStack_18;
  code *pcStack_14;
  int local_8;
  
  pcStack_14 = (code *)&stack0xfffffffc;
  local_8 = 0;
  pcStack_18 = thunk_FUN_004038d4;
  uStack_1c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1c;
  FUN_00409254(param_2,&local_8);
  (**(code **)(*param_1 + 0x98))(param_1,local_8);
  *in_FS_OFFSET = uStack_1c;
  pcStack_14 = FUN_00466791;
  pcStack_18 = (code *)0x466789;
  FUN_00403e30(&local_8);
  return;
}


