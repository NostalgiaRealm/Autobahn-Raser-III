
/* ==== TStringField.vmt_094 @ 0046ba48 ==== 
 * signature: undefined __register TStringField.vmt_094(int * param_1, undefined4 param_2, undefined1 * param_3)
 * body: 0046ba48-0046ba8e
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TStringField_vmt_094(int *param_1,undefined4 param_2,undefined1 *param_3)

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
  FUN_0040bc3c(&local_8,param_2,param_3);
  (**(code **)(*param_1 + 0xa0))(param_1,local_8);
  *in_FS_OFFSET = uStack_18;
  pcStack_10 = FUN_0046ba96;
  pcStack_14 = (code *)0x46ba8e;
  FUN_00403ed8(&local_8);
  return;
}


