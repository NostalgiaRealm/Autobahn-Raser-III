
/* ==== TStringField.vmt_0b4 @ 00466804 ==== 
 * signature: undefined __register TStringField.vmt_0b4(int * param_1, VARIANTARG * param_2)
 * body: 00466804-00466849
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TStringField_vmt_0b4(int *param_1,VARIANTARG *param_2)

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
  FUN_004050d4(&local_8,param_2);
  (**(code **)(*param_1 + 0x98))(param_1,local_8);
  *in_FS_OFFSET = uStack_1c;
  pcStack_14 = FUN_00466851;
  pcStack_18 = (code *)0x466849;
  FUN_00403e30(&local_8);
  return;
}


