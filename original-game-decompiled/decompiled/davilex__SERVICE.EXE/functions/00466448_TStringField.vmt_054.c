
/* ==== TStringField.vmt_054 @ 00466448 ==== 
 * signature: undefined __register TStringField.vmt_054(int * param_1)
 * body: 00466448-00466487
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
  pcStack_14 = thunk_FUN_004038d4;
  uStack_18 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_18;
  (**(code **)(*param_1 + 0x58))(param_1,&local_8);
  FUN_004092f4(local_8);
  *in_FS_OFFSET = uStack_18;
  pcStack_10 = FUN_0046648f;
  pcStack_14 = (code *)0x466487;
  FUN_00403e30((int *)&local_8);
  return;
}


