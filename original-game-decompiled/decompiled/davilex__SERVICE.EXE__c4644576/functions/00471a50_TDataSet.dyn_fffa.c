
/* ==== TDataSet.dyn_fffa @ 00471a50 ==== 
 * signature: undefined TDataSet.dyn_fffa(void)
 * body: 00471a50-00471a82
 * note: Name source: Delphi dynamic method table
 */

/* Name source: Delphi dynamic method table */

void TDataSet_dyn_fffa(int param_1,int *param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_0040334c(param_2,(int)&PTR_TPersistent_vmt_000_00464248);
  iVar2 = FUN_00469c34(*(int *)(param_1 + 0x24),iVar1);
  if (-1 < iVar2) {
    TField_set_Index(iVar1,param_3);
  }
  return;
}


