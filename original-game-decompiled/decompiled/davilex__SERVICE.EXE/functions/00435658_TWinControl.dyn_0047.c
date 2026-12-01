
/* ==== TWinControl.dyn_0047 @ 00435658 ==== 
 * signature: undefined __register TWinControl.dyn_0047(int * param_1, int param_2)
 * body: 00435658-00435714
 * note: Name source: Delphi dynamic method table
 */

/* Name source: Delphi dynamic method table */

void TWinControl_dyn_0047(int *param_1,int param_2)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  BOOL BVar4;
  
  if (((((char)param_1[0x4b] == '\0') || ((*(byte *)(param_1 + 0x10) & 0x10) == 0)) ||
      (param_1[9] == 0)) || ((*(byte *)(*(int *)(param_2 + 8) + 0x18) & 8) != 0)) {
    bVar1 = false;
  }
  else {
    bVar1 = true;
  }
  if ((*(byte *)(*(int *)(param_2 + 8) + 0x18) & 2) == 0) {
    BVar4 = IsWindowVisible((HWND)param_1[0x50]);
    if (BVar4 == 0) goto LAB_0043569d;
    bVar2 = true;
  }
  else {
LAB_0043569d:
    bVar2 = false;
  }
  if ((*(byte *)(*(int *)(param_2 + 8) + 0x18) & 1) == 0) {
    BVar4 = IsWindowVisible((HWND)param_1[0x50]);
    if (BVar4 != 0) {
      bVar3 = true;
      goto LAB_004356c5;
    }
  }
  bVar3 = false;
LAB_004356c5:
  if ((bVar1) && (bVar2 || bVar3)) {
    FUN_00437174((int)param_1);
  }
  if ((*(byte *)((int)param_1 + 0x45) & 2) == 0) {
    FUN_004376a0(param_1);
  }
  TControl_dyn_0047(param_1,param_2);
  if ((bVar1) && ((bVar2 || bVar3 || ((*(byte *)(*(int *)(param_2 + 8) + 0x18) & 0xc0) != 0)))) {
    FUN_00437174((int)param_1);
  }
  return;
}


