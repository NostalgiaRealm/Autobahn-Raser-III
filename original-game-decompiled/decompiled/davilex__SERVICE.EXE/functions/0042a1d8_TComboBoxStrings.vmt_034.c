
/* ==== TComboBoxStrings.vmt_034 @ 0042a1d8 ==== 
 * signature: undefined TComboBoxStrings.vmt_034(void)
 * body: 0042a1d8-0042a24a
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TComboBoxStrings_vmt_034(int param_1,undefined *param_2)

{
  undefined *lParam;
  HWND hWnd;
  LRESULT LVar1;
  int *piVar2;
  undefined4 *in_FS_OFFSET;
  UINT Msg;
  WPARAM wParam;
  undefined4 uStack_1c;
  code *pcStack_18;
  code *pcStack_14;
  undefined4 *puStack_8;
  
  pcStack_14 = (code *)&stack0xfffffffc;
  puStack_8 = (undefined4 *)0x0;
  pcStack_18 = thunk_FUN_004038d4;
  uStack_1c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1c;
  lParam = FUN_00404270(param_2);
  wParam = 0;
  Msg = 0x143;
  hWnd = (HWND)FUN_0043726c(*(int **)(param_1 + 0xc));
  LVar1 = SendMessageA(hWnd,Msg,wParam,(LPARAM)lParam);
  if (LVar1 < 0) {
    FUN_00406310((undefined4 *)PTR_PTR_0050a618,(int *)&puStack_8);
    piVar2 = FUN_0040c920((int *)&DAT_004102d0,'\x01',puStack_8);
    FUN_0040390c(piVar2);
  }
  *in_FS_OFFSET = uStack_1c;
  pcStack_14 = FUN_0042a252;
  pcStack_18 = (code *)0x42a24a;
  FUN_00403e30((int *)&puStack_8);
  return;
}


