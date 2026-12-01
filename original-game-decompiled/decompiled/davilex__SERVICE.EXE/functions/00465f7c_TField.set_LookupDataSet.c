
/* ==== TField.set_LookupDataSet @ 00465f7c ==== 
 * signature: undefined __register TField.set_LookupDataSet(int param_1, int param_2)
 * body: 00465f7c-00465fd4
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

void TField_set_LookupDataSet(int param_1,int param_2)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_1c;
  code *pcStack_18;
  code *pcStack_14;
  undefined4 *local_8;
  
  pcStack_14 = (code *)&stack0xfffffffc;
  local_8 = (undefined4 *)0x0;
  pcStack_18 = thunk_FUN_004038d4;
  uStack_1c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1c;
  FUN_00464e0c(param_1);
  if ((param_2 != 0) && (param_2 == *(int *)(param_1 + 0x24))) {
    FUN_00406310((undefined4 *)PTR_PTR_0050a7ec,(int *)&local_8);
    FUN_004632bc(local_8,param_1);
  }
  *(int *)(param_1 + 0x50) = param_2;
  *in_FS_OFFSET = uStack_1c;
  pcStack_14 = FUN_00465fdc;
  pcStack_18 = (code *)0x465fd4;
  FUN_00403e30((int *)&local_8);
  return;
}


