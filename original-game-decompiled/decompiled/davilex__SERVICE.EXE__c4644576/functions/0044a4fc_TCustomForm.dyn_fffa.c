
/* ==== TCustomForm.dyn_fffa @ 0044a4fc ==== 
 * signature: undefined __register TCustomForm.dyn_fffa(int param_1, int * param_2, int param_3)
 * body: 0044a4fc-0044a58d
 * note: Name source: Delphi dynamic method table
 */

/* Name source: Delphi dynamic method table */

void TCustomForm_dyn_fffa(int param_1,int *param_2,int param_3)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  undefined4 extraout_ECX;
  undefined4 extraout_EDX;
  int iVar6;
  int local_14;
  
  uVar2 = FUN_00403334(param_2,(int)&PTR_TControl_vmt_000_0042e50c);
  if ((char)uVar2 == '\0') {
    iVar3 = FUN_0043561c(param_1);
    local_14 = -1;
    iVar4 = FUN_00419760(param_1);
    if (-1 < iVar4 + -1) {
      iVar6 = 0;
      do {
        piVar5 = (int *)FUN_00419734(param_1,iVar6);
        cVar1 = FUN_00403398(piVar5,extraout_EDX,extraout_ECX);
        if ((cVar1 == '\0') && (local_14 = local_14 + 1, local_14 == param_3 - iVar3)) {
          FUN_00419770((int)param_2,iVar6);
          return;
        }
        iVar6 = iVar6 + 1;
        iVar4 = iVar4 + -1;
      } while (iVar4 != 0);
    }
  }
  else {
    TWinControl_dyn_fffa(param_1,param_2,param_3);
  }
  return;
}


