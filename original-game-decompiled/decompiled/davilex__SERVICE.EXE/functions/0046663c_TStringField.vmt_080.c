
/* ==== TStringField.vmt_080 @ 0046663c ==== 
 * signature: undefined TStringField.vmt_080(void)
 * body: 0046663c-0046668a
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TStringField_vmt_080(int *param_1,uint param_2)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_1c;
  code *pcStack_18;
  code *pcStack_14;
  int iStack_8;
  
  pcStack_14 = (code *)&stack0xfffffffc;
  iStack_8 = 0;
  pcStack_18 = thunk_FUN_004038d4;
  uStack_1c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1c;
  FUN_00404050(&iStack_8,&DAT_00507da8 + (param_2 & 0xff) * 2);
  (**(code **)(*param_1 + 0x98))(param_1,iStack_8);
  *in_FS_OFFSET = uStack_1c;
  pcStack_14 = FUN_00466692;
  pcStack_18 = (code *)0x46668a;
  FUN_00403e30(&iStack_8);
  return;
}


