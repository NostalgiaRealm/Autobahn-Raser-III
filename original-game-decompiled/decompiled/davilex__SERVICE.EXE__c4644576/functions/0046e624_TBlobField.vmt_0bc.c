
/* ==== TBlobField.vmt_0bc @ 0046e624 ==== 
 * signature: undefined TBlobField.vmt_0bc(void)
 * body: 0046e624-0046e669
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TBlobField_vmt_0bc(int *param_1,VARIANTARG *param_2)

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
  FUN_00405228(&iStack_8,param_2);
  (**(code **)(*param_1 + 0xa0))(param_1,iStack_8);
  *in_FS_OFFSET = uStack_1c;
  pcStack_14 = FUN_0046e671;
  pcStack_18 = (code *)0x46e669;
  FUN_00403ed8(&iStack_8);
  return;
}


