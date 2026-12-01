
/* ==== TContainerProp.vmt_01c @ 004749d4 ==== 
 * signature: undefined TContainerProp.vmt_01c(void)
 * body: 004749d4-00474a0b
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

undefined4 TContainerProp_vmt_01c(int *param_1,int *param_2)

{
  int *piVar1;
  int *piVar2;
  undefined4 uVar3;
  
  piVar1 = (int *)FUN_004033b0(param_2,(int)&PTR_TAppObjBase_vmt_000_00474458);
  piVar1 = (int *)FUN_004745f0(piVar1);
  piVar2 = (int *)FUN_004745f0(param_1);
  uVar3 = FUN_0048ba08(piVar2,piVar1);
  return uVar3;
}


