
/* ==== TBDEDataSet.vmt_09c @ 0048b358 ==== 
 * signature: undefined __register TBDEDataSet.vmt_09c(int * param_1)
 * body: 0048b358-0048b395
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TBDEDataSet_vmt_09c(int *param_1)

{
  int iVar1;
  
  TDataSet_vmt_09c(param_1);
  iVar1 = FUN_00486578();
  FUN_0048b960((int)param_1,*(undefined4 *)(iVar1 + 0x30));
  if (param_1[0x5a] != 0) {
    (**(code **)(*param_1 + 0x254))();
    param_1[0x5a] = 0;
  }
  param_1[0x83] = 0;
  return;
}


