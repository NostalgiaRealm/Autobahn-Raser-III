
/* ==== TControl.dyn_ffd8 @ 00431d28 ==== 
 * signature: undefined TControl.dyn_ffd8(void)
 * body: 00431d28-00431df7
 * note: Name source: Delphi dynamic method table
 */

/* Name source: Delphi dynamic method table */

void TControl_dyn_ffd8(undefined4 param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  HWND hWnd;
  LPRECT lpRect;
  double dVar4;
  double dVar5;
  
  if ((param_2[1] == 0) || (*(char *)(param_2[1] + 0x180) == '\0')) {
    iVar1 = FUN_00431494(param_2[0xc]);
    iVar2 = FUN_00431480(param_2[0xc]);
    dVar4 = (double)param_2[3] - (double)iVar1 * *(double *)(param_2 + 7);
    dVar5 = (double)param_2[4] - (double)iVar2 * *(double *)(param_2 + 9);
    iVar3 = FUN_00402cc4();
    param_2[0xe] = iVar3;
    iVar3 = FUN_00402cc4();
    param_2[0xf] = iVar3;
    param_2[0x10] = iVar1 + param_2[0xe];
    param_2[0x11] = iVar2 + param_2[0xf];
    (**(code **)(*param_2 + 0x28))(param_2,param_2 + 0xe,*param_2,dVar4,dVar5);
  }
  else {
    lpRect = (LPRECT)(param_2 + 0xe);
    hWnd = (HWND)FUN_0043726c((int *)param_2[1]);
    GetWindowRect(hWnd,lpRect);
    iVar1 = param_2[1];
    if ((*(char *)(iVar1 + 0x180) != '\0') && (*(int *)(iVar1 + 0x13c) != 0)) {
      (**(code **)(**(int **)(iVar1 + 0x13c) + 0x24))
                (*(int **)(iVar1 + 0x13c),param_2[0xc],param_2[0x13],param_2 + 0xe,
                 (char)param_2[0x12]);
    }
  }
  return;
}


