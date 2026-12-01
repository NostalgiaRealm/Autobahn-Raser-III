
/* ==== TComboBoxStrings.vmt_040 @ 0042a2fc ==== 
 * signature: undefined __register TComboBoxStrings.vmt_040(int param_1)
 * body: 0042a2fc-0042a35f
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TComboBoxStrings_vmt_040(int param_1)

{
  HWND hWnd;
  undefined4 *in_FS_OFFSET;
  UINT Msg;
  WPARAM wParam;
  LPARAM lParam;
  undefined4 uStack_18;
  code *pcStack_14;
  code *pcStack_10;
  uint *local_8;
  
  pcStack_10 = (code *)&stack0xfffffffc;
  local_8 = (uint *)0x0;
  pcStack_14 = thunk_FUN_004038d4;
  uStack_18 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_18;
  TLabel_get_Caption(*(int *)(param_1 + 0xc),(int *)&local_8);
  lParam = 0;
  wParam = 0;
  Msg = 0x14b;
  hWnd = (HWND)FUN_0043726c(*(int **)(param_1 + 0xc));
  SendMessageA(hWnd,Msg,wParam,lParam);
  TLabel_set_Caption(*(int *)(param_1 + 0xc),local_8);
  (**(code **)(**(int **)(param_1 + 0xc) + 0x84))();
  *in_FS_OFFSET = uStack_18;
  pcStack_10 = FUN_0042a367;
  pcStack_14 = (code *)0x42a35f;
  FUN_00403e30((int *)&local_8);
  return;
}


