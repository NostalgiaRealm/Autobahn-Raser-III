
/* ==== TStringField.vmt_088 @ 0046b9ec ==== 
 * signature: undefined __register TStringField.vmt_088(int * param_1, uint param_2)
 * body: 0046b9ec-0046ba3a
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TStringField_vmt_088(int *param_1,uint param_2)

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
  FUN_004040fc(&local_8,&DAT_00520e4c + (param_2 & 0xff) * 2);
  (**(code **)(*param_1 + 0xa0))(param_1,local_8);
  *in_FS_OFFSET = uStack_1c;
  pcStack_14 = FUN_0046ba42;
  pcStack_18 = (code *)0x46ba3a;
  FUN_00403ed8(&local_8);
  return;
}


