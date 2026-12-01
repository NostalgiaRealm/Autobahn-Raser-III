
/* ==== TField.set_LookupDataSet @ 0046b308 ==== 
 * signature: undefined __register TField.set_LookupDataSet(int param_1, int param_2)
 * body: 0046b308-0046b360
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
  pcStack_18 = thunk_FUN_0040391c;
  uStack_1c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1c;
  FUN_0046a17c(param_1);
  if ((param_2 != 0) && (param_2 == *(int *)(param_1 + 0x28))) {
    FUN_004065fc((undefined4 *)PTR_PTR_00524484,(int *)&local_8);
    FUN_004681ec(local_8,param_1);
  }
  *(int *)(param_1 + 0x58) = param_2;
  *in_FS_OFFSET = uStack_1c;
  pcStack_14 = FUN_0046b368;
  pcStack_18 = (code *)0x46b360;
  FUN_00403ed8((int *)&local_8);
  return;
}


