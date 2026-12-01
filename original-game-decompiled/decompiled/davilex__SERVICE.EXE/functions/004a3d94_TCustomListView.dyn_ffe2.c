
/* ==== TCustomListView.dyn_ffe2 @ 004a3d94 ==== 
 * signature: undefined TCustomListView.dyn_ffe2(void)
 * body: 004a3d94-004a3e64
 * note: Name source: Delphi dynamic method table
 */

/* Name source: Delphi dynamic method table */

void TCustomListView_dyn_ffe2(int *param_1)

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
  
  TControl_dyn_ffe2(param_1);
  param_1[0x93] = 0;
  GetCursorPos(&tStack_30);
  FUN_00431068(param_1,&tStack_30.x,&iStack_10);
  tStack_30.x = iStack_10;
  tStack_30.y = iStack_c;
  if (param_1[0x92] == -1) {
    iVar2 = 0;
  }
  else {
    iVar2 = FUN_004a1690(param_1[0x82],param_1[0x92]);
  }
  param_1[0x92] = -1;
  if (iVar2 == 0) {
    iVar2 = FUN_004a4384(param_1,tStack_30.x,tStack_30.y);
  }
  if (iVar2 != 0) {
    WVar3 = FUN_004a156c(iVar2);
    pHVar4 = (HWND)FUN_0043726c(param_1);
    p_Var5 = (HIMAGELIST)FUN_004234a8(pHVar4,WVar3,(LPARAM)auStack_28);
    if (p_Var5 != (HIMAGELIST)0x0) {
      piVar1 = (int *)param_1[0x80];
      FUN_0043cec4(piVar1,p_Var5);
      FUN_004a1588(iVar2,0,&iStack_20);
      FUN_00438ae0(piVar1,0,tStack_30.x - iStack_20,tStack_30.y - iStack_1c);
    }
  }
  return;
}


