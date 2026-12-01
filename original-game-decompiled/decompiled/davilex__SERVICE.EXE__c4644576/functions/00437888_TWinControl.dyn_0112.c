
/* ==== TWinControl.dyn_0112 @ 00437888 ==== 
 * signature: undefined TWinControl.dyn_0112(void)
 * body: 00437888-0043792e
 * note: Name source: Delphi dynamic method table
 */

/* Name source: Delphi dynamic method table */

void TWinControl_dyn_0112(int *param_1,int param_2)

{
  char cVar1;
  BOOL BVar2;
  HWND pHVar3;
  int *piVar4;
  int iVar5;
  
  if ((((((*(uint *)(param_2 + 4) & 0xfff0) == 0xf100) && (*(short *)(param_2 + 8) != 0x20)) &&
       (*(short *)(param_2 + 8) != 0x2d)) &&
      ((BVar2 = IsIconic((HWND)param_1[0x53]), BVar2 == 0 &&
       (pHVar3 = GetCapture(), pHVar3 == (HWND)0x0)))) &&
     ((param_1 != *(int **)(*(int *)PTR_DAT_00524514 + 0x38) &&
      ((piVar4 = FUN_0044831c(param_1), piVar4 != (int *)0x0 &&
       (iVar5 = FUN_00433580((int)piVar4,0xb017,0,param_2), iVar5 != 0)))))) {
    return;
  }
  if (((*(uint *)(param_2 + 4) & 0xfff0) == 0xf100) &&
     (cVar1 = FUN_004377d8(param_1), cVar1 != '\0')) {
    return;
  }
  (**(code **)(*param_1 + -0x10))(param_1,param_2);
  return;
}


