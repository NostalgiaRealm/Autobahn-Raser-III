
/* ==== TCustomListView.dyn_ffe1 @ 004ad2f0 ==== 
 * signature: undefined TCustomListView.dyn_ffe1(void)
 * body: 004ad2f0-004ad3c0
 * note: Name source: Delphi dynamic method table
 */

/* Name source: Delphi dynamic method table */

void TCustomListView_dyn_ffe1(int *param_1,undefined4 param_2)

{
  int *piVar1;
  int iVar2;
  WPARAM WVar3;
  HWND pHVar4;
  HIMAGELIST p_Var5;
  tagPOINT tStack_30;
  undefined1 auStack_28 [8];
  int iStack_20;
  int iStack_1c;
  int iStack_10;
  int iStack_c;
  
  TControl_dyn_ffe1((int)param_1,param_2);
  param_1[0x94] = 0;
  GetCursorPos(&tStack_30);
  FUN_00432150(param_1,&tStack_30.x,&iStack_10);
  tStack_30.x = iStack_10;
  tStack_30.y = iStack_c;
  if (param_1[0x93] == -1) {
    iVar2 = 0;
  }
  else {
    iVar2 = FUN_004aa2f8(param_1[0x83],param_1[0x93]);
  }
  param_1[0x93] = -1;
  if (iVar2 == 0) {
    iVar2 = FUN_004ada64(param_1,tStack_30.x,tStack_30.y);
  }
  if (iVar2 != 0) {
    WVar3 = FUN_004aa170(iVar2);
    pHVar4 = (HWND)FUN_004386b4(param_1);
    p_Var5 = (HIMAGELIST)FUN_00423864(pHVar4,WVar3,(LPARAM)auStack_28);
    if (p_Var5 != (HIMAGELIST)0x0) {
      piVar1 = (int *)param_1[0x81];
      FUN_0043e224(piVar1,p_Var5);
      FUN_004aa18c(iVar2,0,&iStack_20);
      FUN_00439e2c(piVar1,0,tStack_30.x - iStack_20,tStack_30.y - iStack_1c);
    }
  }
  return;
}


