
/* ==== TCustomTabControl.dyn_0002 @ 004a4a10 ==== 
 * signature: undefined TCustomTabControl.dyn_0002(void)
 * body: 004a4a10-004a4a9d
 * note: Name source: Delphi dynamic method table
 */

/* Name source: Delphi dynamic method table */

void TCustomTabControl_dyn_0002(int *param_1)

{
  int iVar1;
  int *piVar2;
  HWND hWnd;
  HWND pHVar3;
  BOOL BVar4;
  undefined4 extraout_ECX;
  
  if ((int *)param_1[0x84] != (int *)0x0) {
    iVar1 = (**(code **)(*(int *)param_1[0x84] + 0x14))();
    if (0 < iVar1) {
      piVar2 = (int *)FUN_0040318c((int *)&PTR_TPersistent_vmt_000_00410ec4,'\x01',extraout_ECX);
      param_1[0x82] = (int)piVar2;
      (**(code **)(*piVar2 + 8))(piVar2,param_1[0x84]);
      iVar1 = FUN_004a4310(param_1);
      param_1[0x81] = iVar1;
    }
  }
  hWnd = GetFocus();
  if (hWnd != (HWND)0x0) {
    pHVar3 = (HWND)FUN_004386b4(param_1);
    if (hWnd != pHVar3) {
      pHVar3 = (HWND)FUN_004386b4(param_1);
      BVar4 = IsChild(pHVar3,hWnd);
      if (BVar4 == 0) goto LAB_004a4a89;
    }
    SetFocus((HWND)0x0);
  }
LAB_004a4a89:
  TWinControl_dyn_0002(param_1);
  param_1[0x53] = 0;
  return;
}


