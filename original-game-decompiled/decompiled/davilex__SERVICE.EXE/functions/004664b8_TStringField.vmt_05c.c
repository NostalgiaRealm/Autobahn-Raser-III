
/* ==== TStringField.vmt_05c @ 004664b8 ==== 
 * signature: undefined TStringField.vmt_05c(void)
 * body: 004664b8-0046650d
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TStringField_vmt_05c(undefined4 param_1,VARIANTARG *param_2)

{
  undefined4 uVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_1c;
  code *pcStack_18;
  code *pcStack_14;
  undefined4 *puStack_8;
  
  pcStack_14 = (code *)&stack0xfffffffc;
  puStack_8 = (undefined4 *)0x0;
  pcStack_18 = thunk_FUN_004038d4;
  uStack_1c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1c;
  uVar1 = FUN_004665c8(param_1,(int *)&puStack_8);
  if ((char)uVar1 == '\0') {
    FUN_00404c78(param_2,(VARIANTARG *)PTR_DAT_0050a504);
  }
  else {
    FUN_0040528c(param_2,puStack_8);
  }
  *in_FS_OFFSET = uStack_1c;
  pcStack_14 = FUN_00466515;
  pcStack_18 = (code *)0x46650d;
  FUN_00403e30((int *)&puStack_8);
  return;
}


