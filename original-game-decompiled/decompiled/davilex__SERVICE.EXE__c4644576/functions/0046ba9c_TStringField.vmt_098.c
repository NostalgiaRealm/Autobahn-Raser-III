
/* ==== TStringField.vmt_098 @ 0046ba9c ==== 
 * signature: undefined __register TStringField.vmt_098(int * param_1)
 * body: 0046ba9c-0046bae6
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TStringField_vmt_098(int *param_1)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_18;
  code *pcStack_14;
  code *pcStack_10;
  int local_8;
  
  pcStack_10 = (code *)&stack0xfffffffc;
  local_8 = 0;
  pcStack_14 = thunk_FUN_0040391c;
  uStack_18 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_18;
  FUN_0040a87c(&local_8);
  (**(code **)(*param_1 + 0xa0))(param_1,local_8);
  *in_FS_OFFSET = uStack_18;
  pcStack_10 = FUN_0046baee;
  pcStack_14 = (code *)0x46bae6;
  FUN_00403ed8(&local_8);
  return;
}


