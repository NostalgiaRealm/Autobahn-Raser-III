
/* ==== TStringField.vmt_040 @ 0046b6e0 ==== 
 * signature: undefined TStringField.vmt_040(void)
 * body: 0046b6e0-0046b73c
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TStringField_vmt_040(int *param_1)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_18;
  code *pcStack_14;
  code *pcStack_10;
  char *pcStack_8;
  
  pcStack_10 = (code *)&stack0xfffffffc;
  pcStack_8 = (char *)0x0;
  pcStack_14 = thunk_FUN_0040391c;
  uStack_18 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_18;
  (**(code **)(*param_1 + 0x58))(param_1,&pcStack_8);
  FUN_00404174((int)pcStack_8);
  *in_FS_OFFSET = uStack_18;
  pcStack_10 = FUN_0046b744;
  pcStack_14 = (code *)0x46b73c;
  FUN_00403ed8((int *)&pcStack_8);
  return;
}


