
/* ==== TTabStrings.vmt_040 @ 004a3a34 ==== 
 * signature: undefined __register TTabStrings.vmt_040(int param_1)
 * body: 004a3a34-004a3a97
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
  pcStack_14 = thunk_FUN_0040391c;
  uStack_18 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_18;
  lParam = 0;
  wParam = 0;
  Msg = 0x1309;
  hWnd = (HWND)FUN_004386b4(*(int **)(param_1 + 0xc));
  LVar1 = SendMessageA(hWnd,Msg,wParam,lParam);
  if (LVar1 == 0) {
    FUN_004065fc((undefined4 *)PTR_PTR_00524518,(int *)&local_8);
    FUN_004a3a1c(local_8);
  }
  FUN_004a47b8(*(int **)(param_1 + 0xc));
  *in_FS_OFFSET = uStack_18;
  pcStack_10 = FUN_004a3a9f;
  pcStack_14 = (code *)0x4a3a97;
  FUN_00403ed8((int *)&local_8);
  return;
}


