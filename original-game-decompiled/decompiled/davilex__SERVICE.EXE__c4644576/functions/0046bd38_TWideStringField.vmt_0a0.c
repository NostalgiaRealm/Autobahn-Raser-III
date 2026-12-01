
/* ==== TWideStringField.vmt_0a0 @ 0046bd38 ==== 
 * signature: undefined TWideStringField.vmt_0a0(void)
 * body: 0046bd38-0046bd7a
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TWideStringField_vmt_0a0(int *param_1,LPCSTR param_2)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_1c;
  code *pcStack_18;
  code *pcStack_14;
  int iStack_8;
  
  pcStack_14 = (code *)&stack0xfffffffc;
  iStack_8 = 0;
  pcStack_18 = thunk_FUN_0040391c;
  uStack_1c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1c;
  FUN_0040466c((BSTR)&iStack_8,param_2);
  FUN_0046bd88(param_1,iStack_8);
  *in_FS_OFFSET = uStack_1c;
  pcStack_14 = FUN_0046bd82;
  pcStack_18 = (code *)0x46bd7a;
  FUN_0040454c(&iStack_8);
  return;
}


