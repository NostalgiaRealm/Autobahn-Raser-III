
/* ==== TDateProp.vmt_01c @ 00495490 ==== 
 * signature: undefined TDateProp.vmt_01c(void)
 * body: 00495490-004954c7
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

undefined4 TDateProp_vmt_01c(int *param_1,int *param_2)

{
  int *piVar1;
  undefined4 uVar2;
  
  piVar1 = (int *)FUN_004033b0(param_2,(int)&PTR_TAppObjBase_vmt_000_00494a84);
  (**(code **)(*piVar1 + 0x6c))();
  uVar2 = (**(code **)(*param_1 + 0x70))();
  return uVar2;
}


