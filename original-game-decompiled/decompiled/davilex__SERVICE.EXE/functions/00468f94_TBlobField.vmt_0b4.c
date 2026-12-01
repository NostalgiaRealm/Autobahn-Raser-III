
/* ==== TBlobField.vmt_0b4 @ 00468f94 ==== 
 * signature: undefined TBlobField.vmt_0b4(void)
 * body: 00468f94-00468fd9
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TBlobField_vmt_0b4(int *param_1,VARIANTARG *param_2)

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
  FUN_004050d4(&iStack_8,param_2);
  (**(code **)(*param_1 + 0x98))(param_1,iStack_8);
  *in_FS_OFFSET = uStack_1c;
  pcStack_14 = FUN_00468fe1;
  pcStack_18 = (code *)0x468fd9;
  FUN_00403e30(&iStack_8);
  return;
}


