
/* ==== TTabStrings.vmt_040 @ 0049b388 ==== 
 * signature: undefined __register TTabStrings.vmt_040(int param_1)
 * body: 0049b388-0049b3eb
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TTabStrings_vmt_040(int param_1)

{
  HWND hWnd;
  LRESULT LVar1;
  undefined4 *in_FS_OFFSET;
  UINT Msg;
  WPARAM wParam;
  LPARAM lParam;
  undefined4 uStack_18;
  code *pcStack_14;
  code *pcStack_10;
  undefined4 *local_8;
  
  pcStack_10 = (code *)&stack0xfffffffc;
  local_8 = (undefined4 *)0x0;
  pcStack_14 = thunk_FUN_004038d4;
  uStack_18 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_18;
  lParam = 0;
  wParam = 0;
  Msg = 0x1309;
  hWnd = (HWND)FUN_0043726c(*(int **)(param_1 + 0xc));
  LVar1 = SendMessageA(hWnd,Msg,wParam,lParam);
  if (LVar1 == 0) {
    FUN_00406310((undefined4 *)PTR_PTR_0050a884,(int *)&local_8);
    FUN_0049b370(local_8);
  }
  FUN_0049c158(*(int **)(param_1 + 0xc));
  *in_FS_OFFSET = uStack_18;
  pcStack_10 = FUN_0049b3f3;
  pcStack_14 = (code *)0x49b3eb;
  FUN_00403e30((int *)&local_8);
  return;
}


