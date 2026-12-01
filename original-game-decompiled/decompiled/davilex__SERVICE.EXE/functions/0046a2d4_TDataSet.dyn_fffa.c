
/* ==== TDataSet.dyn_fffa @ 0046a2d4 ==== 
 * signature: undefined TDataSet.dyn_fffa(void)
 * body: 0046a2d4-0046a306
 * note: Name source: Delphi dynamic method table
 */

/* Name source: Delphi dynamic method table */

void TDataSet_dyn_fffa(int param_1,int *param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = FUN_004033b0(param_2,(int)&PTR_TPersistent_vmt_000_00460040);
  iVar2 = FUN_004648a0(*(undefined4 *)(param_1 + 0x24),uVar1);
  if (-1 < iVar2) {
    TField_set_Index(uVar1,param_3);
  }
  return;
}


