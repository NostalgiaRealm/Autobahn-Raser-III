
/* ==== TBDEDataSet.vmt_054 @ 004826c8 ==== 
 * signature: undefined __register TBDEDataSet.vmt_054(int * param_1)
 * body: 004826c8-00482705
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TBDEDataSet_vmt_054(int *param_1)

{
  int iVar1;
  
  TDataSet_vmt_054(param_1);
  iVar1 = FUN_0047e844();
  FUN_00482cc8((int)param_1,*(undefined4 *)(iVar1 + 0x30));
  if (param_1[0x53] != 0) {
    (**(code **)(*param_1 + 0x1f8))();
    param_1[0x53] = 0;
  }
  param_1[0x7c] = 0;
  return;
}


