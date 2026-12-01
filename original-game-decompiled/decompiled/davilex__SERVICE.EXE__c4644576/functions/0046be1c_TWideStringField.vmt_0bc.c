
/* ==== TWideStringField.vmt_0bc @ 0046be1c ==== 
 * signature: undefined TWideStringField.vmt_0bc(void)
 * body: 0046be1c-0046be5e
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TWideStringField_vmt_0bc(int *param_1,VARIANTARG *param_2)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_1c;
  code *pcStack_18;
  code *pcStack_14;
  BSTR pOStack_8;
  
  pcStack_14 = (code *)&stack0xfffffffc;
  pOStack_8 = (BSTR)0x0;
  pcStack_18 = thunk_FUN_0040391c;
  uStack_1c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1c;
  FUN_00405264(&pOStack_8,param_2);
  FUN_0046bd88(param_1,(int)pOStack_8);
  *in_FS_OFFSET = uStack_1c;
  pcStack_14 = FUN_0046be66;
  pcStack_18 = (code *)0x46be5e;
  FUN_0040454c(&pOStack_8);
  return;
}


