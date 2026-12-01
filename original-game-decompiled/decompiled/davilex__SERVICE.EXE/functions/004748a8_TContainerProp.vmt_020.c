
/* ==== TContainerProp.vmt_020 @ 004748a8 ==== 
 * signature: undefined TContainerProp.vmt_020(void)
 * body: 004748a8-004748fe
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

uint TContainerProp_vmt_020(int *param_1,int *param_2,byte param_3)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  uint uVar5;
  undefined4 extraout_ECX;
  undefined4 extraout_EDX;
  
  param_3 = param_3 | 8;
  piVar1 = (int *)FUN_004745f0(param_1);
  iVar2 = FUN_0048c568(piVar1);
  piVar1 = (int *)FUN_0048a690(iVar2,extraout_EDX,extraout_ECX);
  piVar3 = (int *)FUN_004033b0(param_2,(int)&PTR_TAppObjBase_vmt_000_00474458);
  piVar3 = (int *)FUN_004745f0(piVar3);
  piVar4 = (int *)FUN_004745f0(param_1);
  uVar5 = FUN_0048c4d8(piVar4,piVar3,piVar1,param_3);
  return uVar5;
}


