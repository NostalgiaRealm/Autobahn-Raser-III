
/* ==== TComboBoxStrings.vmt_018 @ 0042b294 ==== 
 * signature: undefined TComboBoxStrings.vmt_018(void)
 * body: 0042b294-0042b2f9
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TComboBoxStrings_vmt_018(int param_1,WPARAM param_2)

{
  HWND hWnd;
  LRESULT LVar1;
  undefined4 *in_FS_OFFSET;
  UINT Msg;
  WPARAM wParam;
  LPARAM lParam;
  undefined4 uStack_20;
  code *pcStack_1c;
  code *pcStack_18;
  int iStack_8;
  
  pcStack_18 = (code *)&stack0xfffffffc;
  iStack_8 = 0;
  pcStack_1c = thunk_FUN_0040391c;
  uStack_20 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_20;
  lParam = 0;
  Msg = 0x150;
  wParam = param_2;
  hWnd = (HWND)FUN_004386b4(*(int **)(param_1 + 0xc));
  LVar1 = SendMessageA(hWnd,Msg,wParam,lParam);
  if (LVar1 == -1) {
    FUN_004065fc((undefined4 *)PTR_PTR_005245b4,&iStack_8);
    FUN_00413828(param_1,iStack_8,param_2);
  }
  *in_FS_OFFSET = uStack_20;
  pcStack_18 = FUN_0042b301;
  pcStack_1c = (code *)0x42b2f9;
  FUN_00403ed8(&iStack_8);
  return;
}


