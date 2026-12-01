
/* ==== TStringField.vmt_040 @ 0046632c ==== 
 * signature: undefined __register TStringField.vmt_040(int * param_1)
 * body: 0046632c-00466388
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TStringField_vmt_040(int *param_1)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_18;
  code *pcStack_14;
  code *pcStack_10;
  char *local_8;
  
  pcStack_10 = (code *)&stack0xfffffffc;
  local_8 = (char *)0x0;
  pcStack_14 = thunk_FUN_004038d4;
  uStack_18 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_18;
  (**(code **)(*param_1 + 0x58))(param_1,&local_8);
  FUN_004040ac((int)local_8);
  *in_FS_OFFSET = uStack_18;
  pcStack_10 = FUN_00466390;
  pcStack_14 = (code *)0x466388;
  FUN_00403e30((int *)&local_8);
  return;
}


