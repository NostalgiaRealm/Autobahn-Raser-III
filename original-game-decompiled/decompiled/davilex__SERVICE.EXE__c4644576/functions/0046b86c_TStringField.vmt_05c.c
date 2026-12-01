
/* ==== TStringField.vmt_05c @ 0046b86c ==== 
 * signature: undefined TStringField.vmt_05c(void)
 * body: 0046b86c-0046b8c1
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TStringField_vmt_05c(undefined4 param_1,VARIANTARG *param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_1c;
  code *pcStack_18;
  code *pcStack_14;
  undefined4 *puStack_8;
  
  pcStack_14 = (code *)&stack0xfffffffc;
  puStack_8 = (undefined4 *)0x0;
  pcStack_18 = thunk_FUN_0040391c;
  uStack_1c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1c;
  uVar1 = FUN_0046b978(param_1,(int *)&puStack_8,param_3);
  if ((char)uVar1 == '\0') {
    FUN_00404dc8(param_2,(VARIANTARG *)PTR_DAT_0052419c);
  }
  else {
    FUN_004053e0(param_2,puStack_8);
  }
  *in_FS_OFFSET = uStack_1c;
  pcStack_14 = FUN_0046b8c9;
  pcStack_18 = (code *)0x46b8c1;
  FUN_00403ed8((int *)&puStack_8);
  return;
}


