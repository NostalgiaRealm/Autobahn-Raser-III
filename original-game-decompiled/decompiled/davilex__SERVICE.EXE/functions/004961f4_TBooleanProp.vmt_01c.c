
/* ==== TBooleanProp.vmt_01c @ 004961f4 ==== 
 * signature: undefined TBooleanProp.vmt_01c(void)
 * body: 004961f4-00496226
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

undefined4 TBooleanProp_vmt_01c(int *param_1,int *param_2)

{
  int *piVar1;
  undefined4 uVar2;
  
  piVar1 = (int *)FUN_004033b0(param_2,(int)&PTR_TAppObjBase_vmt_000_00495ab4);
  uVar2 = (**(code **)(*piVar1 + 0x6c))();
  uVar2 = (**(code **)(*param_1 + 0x70))(param_1,uVar2);
  return uVar2;
}


