
/* ==== TStringField.vmt_04c @ 0046b74c ==== 
 * signature: undefined TStringField.vmt_04c(void)
 * body: 0046b74c-0046b793
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TStringField_vmt_04c(int *param_1)

{
  undefined4 *in_FS_OFFSET;
  float10 in_ST0;
  undefined4 uStack_20;
  code *pcStack_1c;
  code *pcStack_18;
  int iStack_10;
  double dStack_c;
  
  pcStack_18 = (code *)&stack0xfffffffc;
  iStack_10 = 0;
  pcStack_1c = thunk_FUN_0040391c;
  uStack_20 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_20;
  (**(code **)(*param_1 + 0x58))(param_1,&iStack_10);
  FUN_0040c4e8(iStack_10);
  dStack_c = (double)in_ST0;
  *in_FS_OFFSET = uStack_20;
  pcStack_18 = FUN_0046b79b;
  pcStack_1c = (code *)0x46b793;
  FUN_00403ed8(&iStack_10);
  return;
}


