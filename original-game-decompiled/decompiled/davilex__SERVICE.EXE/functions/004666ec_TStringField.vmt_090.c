
/* ==== TStringField.vmt_090 @ 004666ec ==== 
 * signature: undefined __register TStringField.vmt_090(int * param_1)
 * body: 004666ec-00466736
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TStringField_vmt_090(int *param_1)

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
  FUN_0040a398(&local_8);
  (**(code **)(*param_1 + 0x98))(param_1,local_8);
  *in_FS_OFFSET = uStack_18;
  pcStack_10 = FUN_0046673e;
  pcStack_14 = (code *)0x466736;
  FUN_00403e30(&local_8);
  return;
}


