
/* ==== TWinControl.dyn_007b @ 004396e4 ==== 
 * signature: undefined __register TWinControl.dyn_007b(int * param_1, int param_2)
 * body: 004396e4-0043974e
 * note: Name source: Delphi dynamic method table
 */

/* Name source: Delphi dynamic method table */

void TWinControl_dyn_007b(int *param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  char cVar3;
  int local_1c [2];
  int local_14 [2];
  
  if (*(int *)(param_2 + 0xc) == 0) {
    cVar3 = '\0';
    FUN_00408104(*(undefined4 *)(param_2 + 8),local_14);
    FUN_00432150(param_1,local_14,local_1c);
    iVar1 = FUN_00435f24((int)param_1,local_1c,0,cVar3);
    if (iVar1 != 0) {
      uVar2 = FUN_00433580(iVar1,0x7b,0,*(undefined4 *)(param_2 + 8));
      *(undefined4 *)(param_2 + 0xc) = uVar2;
    }
    if (*(int *)(param_2 + 0xc) == 0) {
      TControl_dyn_007b(param_1,param_2);
    }
  }
  return;
}


