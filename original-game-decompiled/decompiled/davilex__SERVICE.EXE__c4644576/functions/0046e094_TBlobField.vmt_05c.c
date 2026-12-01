
/* ==== TBlobField.vmt_05c @ 0046e094 ==== 
 * signature: undefined TBlobField.vmt_05c(void)
 * body: 0046e094-0046e0d6
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TBlobField_vmt_05c(int *param_1,VARIANTARG *param_2)

{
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
  (**(code **)(*param_1 + 0x58))(param_1,&puStack_8);
  FUN_004053e0(param_2,puStack_8);
  *in_FS_OFFSET = uStack_1c;
  pcStack_14 = FUN_0046e0de;
  pcStack_18 = (code *)0x46e0d6;
  FUN_00403ed8((int *)&puStack_8);
  return;
}


