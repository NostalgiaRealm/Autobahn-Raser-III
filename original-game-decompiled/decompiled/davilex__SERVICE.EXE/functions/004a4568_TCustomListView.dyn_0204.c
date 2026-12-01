
/* ==== TCustomListView.dyn_0204 @ 004a4568 ==== 
 * signature: undefined TCustomListView.dyn_0204(void)
 * body: 004a4568-004a45c7
 * note: Name source: Delphi dynamic method table
 */

/* Name source: Delphi dynamic method table */

void TCustomListView_dyn_0204(int *param_1)

{
  uint uVar1;
  undefined2 extraout_var;
  int iVar2;
  tagPOINT tStack_18;
  undefined4 uStack_10;
  int aiStack_c [2];
  
  *(undefined1 *)((int)param_1 + 0x20d) = 0;
  TControl_dyn_0204(param_1);
  if (*(char *)((int)param_1 + 0x20d) != '\0') {
    GetCursorPos(&tStack_18);
    FUN_00431068(param_1,&tStack_18.x,aiStack_c);
    uVar1 = FUN_00407dfc((undefined2 *)aiStack_c);
    uStack_10._2_2_ = (undefined2)(uVar1 >> 0x10);
    iVar2 = CONCAT22(extraout_var,uStack_10._2_2_);
    uStack_10 = uVar1;
    uVar1 = FUN_00407d2c(uVar1,iVar2);
    FUN_0043250c((int)param_1,0x205,0,uVar1);
  }
  return;
}


