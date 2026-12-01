
/* ==== FUN_00491a18 @ 00491a18 ==== 
 * signature: undefined __register FUN_00491a18(int * param_1, int * param_2)
 * body: 00491a18-00491a7a
 */

void FUN_00491a18(int *param_1,int *param_2)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  
  FUN_0048fdd8((undefined4 *)param_1[0x81],(int)param_2);
  if ((param_2 != (int *)0x0) &&
     (uVar1 = FUN_00403398(param_2,(int)&PTR_TAppObjBase_vmt_000_004869f8), (char)uVar1 != '\0')) {
    piVar2 = (int *)FUN_0048e788((int)param_2);
    iVar3 = FUN_004033b0(piVar2,(int)&PTR_TStringPropDesc_vmt_000_00486980);
    TEdit_set_MaxLength(param_1,*(int *)(iVar3 + 0x30));
    return;
  }
  TEdit_set_MaxLength(param_1,0);
  return;
}


