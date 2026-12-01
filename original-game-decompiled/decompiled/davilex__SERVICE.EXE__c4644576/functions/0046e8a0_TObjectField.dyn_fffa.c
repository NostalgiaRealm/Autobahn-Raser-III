
/* ==== TObjectField.dyn_fffa @ 0046e8a0 ==== 
 * signature: undefined TObjectField.dyn_fffa(void)
 * body: 0046e8a0-0046e8d5
 * note: Name source: Delphi dynamic method table
 */

/* Name source: Delphi dynamic method table */

void TObjectField_dyn_fffa(int param_1,int *param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_0040334c(param_2,(int)&PTR_TPersistent_vmt_000_00464248);
  iVar2 = FUN_00469c34(*(int *)(param_1 + 0xd0),iVar1);
  if (-1 < iVar2) {
    TField_set_Index(iVar1,param_3);
  }
  return;
}


