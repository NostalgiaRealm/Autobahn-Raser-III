
/* ==== FUN_0049c068 @ 0049c068 ==== 
 * signature: undefined __register FUN_0049c068(int * param_1, int * param_2)
 * body: 0049c068-0049c0ca
 */

void FUN_0049c068(int *param_1,int *param_2)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  
  FUN_0049a298((undefined4 *)param_1[0x82],(int)param_2);
  if ((param_2 != (int *)0x0) &&
     (uVar1 = FUN_00403334(param_2,(int)&PTR_TAppObjBase_vmt_000_0048fd70), (char)uVar1 != '\0')) {
    piVar2 = (int *)FUN_00498790((int)param_2);
    iVar3 = FUN_0040334c(piVar2,(int)&PTR_TStringPropDesc_vmt_000_0048fcf8);
    TEdit_set_MaxLength(param_1,*(int *)(iVar3 + 0x30));
    return;
  }
  TEdit_set_MaxLength(param_1,0);
  return;
}


