
/* ==== TCustomActionList.dyn_fffa @ 0043c21c ==== 
 * signature: undefined __register TCustomActionList.dyn_fffa(int param_1, int * param_2, int param_3)
 * body: 0043c21c-0043c24a
 * note: Name source: Delphi dynamic method table
 */

/* Name source: Delphi dynamic method table */

void TCustomActionList_dyn_fffa(int param_1,int *param_2,int param_3)

{
  int iVar1;
  
  iVar1 = FUN_00411f74(*(int *)(param_1 + 0x24),(int)param_2);
  if (-1 < iVar1) {
    iVar1 = FUN_004033b0(param_2,(int)&PTR_TPersistent_vmt_000_0043bbb0);
    FUN_0043bfa4(iVar1,param_3);
  }
  return;
}


