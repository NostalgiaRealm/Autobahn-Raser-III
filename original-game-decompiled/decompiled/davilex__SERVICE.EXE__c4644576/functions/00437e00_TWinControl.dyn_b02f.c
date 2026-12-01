
/* ==== TWinControl.dyn_b02f @ 00437e00 ==== 
 * signature: undefined __register TWinControl.dyn_b02f(int * param_1, int param_2)
 * body: 00437e00-00437e5b
 * note: Name source: Delphi dynamic method table
 */

/* Name source: Delphi dynamic method table */

void TWinControl_dyn_b02f(int *param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  char cVar3;
  int local_18 [2];
  
  piVar1 = *(int **)(param_2 + 8);
  if (*(byte *)(param_2 + 4) < 4) {
    if (piVar1[3] != 0) {
      FUN_00433028((int *)piVar1[3],param_2);
    }
  }
  else if (*(byte *)(param_2 + 4) == 5) {
    cVar3 = '\0';
    FUN_00432150(param_1,piVar1,local_18);
    iVar2 = FUN_00435f24((int)param_1,local_18,0,cVar3);
    *(int *)(param_2 + 0xc) = iVar2;
    if (iVar2 == 0) {
      *(int **)(param_2 + 0xc) = param_1;
    }
  }
  return;
}


