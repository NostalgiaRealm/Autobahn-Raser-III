
/* ==== TIndexedLookupProp.vmt_020 @ 004930e4 ==== 
 * signature: undefined4 __register TIndexedLookupProp.vmt_020(int * param_1, int * param_2)
 * body: 004930e4-0049311e
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

undefined4 TIndexedLookupProp_vmt_020(int *param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  
  piVar1 = (int *)FUN_004033b0(param_2,(int)&PTR_TAppObjBase_vmt_000_004926fc);
  iVar2 = (**(code **)(*piVar1 + 0x70))();
  iVar3 = (**(code **)(*param_1 + 0x70))();
  uVar4 = FUN_0046fd50(iVar3,iVar2);
  return uVar4;
}


