
/* ==== TTabStrings.vmt_044 @ 004a3aa4 ==== 
 * signature: undefined __register TTabStrings.vmt_044(int param_1, WPARAM param_2)
 * body: 004a3aa4-004a3b2f
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TTabStrings_vmt_044(int param_1,WPARAM param_2)

{
  HWND hWnd;
  LRESULT LVar1;
  undefined4 *in_FS_OFFSET;
  UINT Msg;
  WPARAM wParam;
  LPARAM lParam;
  undefined4 **ppuVar2;
  undefined4 uStack_28;
  code *pcStack_24;
  code *pcStack_20;
  WPARAM local_14;
  undefined1 local_10;
  int local_c;
  undefined4 *local_8;
  
  pcStack_20 = (code *)&stack0xfffffffc;
  local_8 = (undefined4 *)0x0;
  local_c = 0;
  pcStack_24 = thunk_FUN_0040391c;
  uStack_28 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_28;
  lParam = 0;
  Msg = 0x1308;
  wParam = param_2;
  hWnd = (HWND)FUN_004386b4(*(int **)(param_1 + 0xc));
  LVar1 = SendMessageA(hWnd,Msg,wParam,lParam);
  if (LVar1 == 0) {
    ppuVar2 = &local_8;
    FUN_004065fc((undefined4 *)PTR_PTR_005244d4,&local_c);
    local_10 = 0;
    local_14 = param_2;
    FUN_0040a7a0(local_c,&local_14,0,ppuVar2);
    FUN_004a3a1c(local_8);
  }
  FUN_004a47b8(*(int **)(param_1 + 0xc));
  *in_FS_OFFSET = uStack_28;
  pcStack_20 = FUN_004a3b37;
  pcStack_24 = (code *)0x4a3b2f;
  FUN_00403efc(&local_c,2);
  return;
}


