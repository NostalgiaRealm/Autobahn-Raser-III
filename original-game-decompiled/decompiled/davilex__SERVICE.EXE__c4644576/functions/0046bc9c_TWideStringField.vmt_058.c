
/* ==== TWideStringField.vmt_058 @ 0046bc9c ==== 
 * signature: undefined TWideStringField.vmt_058(void)
 * body: 0046bc9c-0046bcde
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TWideStringField_vmt_058(int *param_1,int *param_2)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_1c;
  code *pcStack_18;
  code *pcStack_14;
  LPCWSTR pWStack_8;
  
  pcStack_14 = (code *)&stack0xfffffffc;
  pWStack_8 = (LPCWSTR)0x0;
  pcStack_18 = thunk_FUN_0040391c;
  uStack_1c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1c;
  FUN_0046bd28(param_1,(int)&pWStack_8);
  FUN_0040413c(param_2,pWStack_8);
  *in_FS_OFFSET = uStack_1c;
  pcStack_14 = FUN_0046bce6;
  pcStack_18 = (code *)0x46bcde;
  FUN_0040454c(&pWStack_8);
  return;
}


