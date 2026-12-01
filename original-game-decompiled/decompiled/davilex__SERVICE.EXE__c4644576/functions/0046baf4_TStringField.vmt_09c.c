
/* ==== TStringField.vmt_09c @ 0046baf4 ==== 
 * signature: undefined __register TStringField.vmt_09c(int * param_1, undefined4 param_2)
 * body: 0046baf4-0046bb39
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TStringField_vmt_09c(int *param_1,undefined4 param_2)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_1c;
  code *pcStack_18;
  code *pcStack_14;
  int local_8;
  
  pcStack_14 = (code *)&stack0xfffffffc;
  local_8 = 0;
  pcStack_18 = thunk_FUN_0040391c;
  uStack_1c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1c;
  FUN_00409674(param_2,&local_8);
  (**(code **)(*param_1 + 0xa0))(param_1,local_8);
  *in_FS_OFFSET = uStack_1c;
  pcStack_14 = FUN_0046bb41;
  pcStack_18 = (code *)0x46bb39;
  FUN_00403ed8(&local_8);
  return;
}


