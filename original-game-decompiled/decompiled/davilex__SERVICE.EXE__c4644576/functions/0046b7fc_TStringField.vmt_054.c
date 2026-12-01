
/* ==== TStringField.vmt_054 @ 0046b7fc ==== 
 * signature: undefined __register TStringField.vmt_054(int * param_1)
 * body: 0046b7fc-0046b83b
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TStringField_vmt_054(int *param_1)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_18;
  code *pcStack_14;
  code *pcStack_10;
  byte *local_8;
  
  pcStack_10 = (code *)&stack0xfffffffc;
  local_8 = (byte *)0x0;
  pcStack_14 = thunk_FUN_0040391c;
  uStack_18 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_18;
  (**(code **)(*param_1 + 0x58))(param_1,&local_8);
  FUN_00409714(local_8);
  *in_FS_OFFSET = uStack_18;
  pcStack_10 = FUN_0046b843;
  pcStack_14 = (code *)0x46b83b;
  FUN_00403ed8((int *)&local_8);
  return;
}


