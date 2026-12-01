
/* ==== TIndexedLookupProp.vmt_01c @ 0049d7f8 ==== 
 * signature: undefined TIndexedLookupProp.vmt_01c(void)
 * body: 0049d7f8-0049d82a
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

undefined4 TIndexedLookupProp_vmt_01c(int *param_1,int *param_2)

{
  int *piVar1;
  undefined4 uVar2;
  
  piVar1 = (int *)FUN_0040334c(param_2,(int)&PTR_TAppObjBase_vmt_000_0049cdf4);
  uVar2 = (**(code **)(*piVar1 + 0x70))();
  uVar2 = (**(code **)(*param_1 + 0x74))(param_1,uVar2);
  return uVar2;
}


