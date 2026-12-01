
/* ==== TComboBoxStrings.vmt_034 @ 0042b330 ==== 
 * signature: undefined TComboBoxStrings.vmt_034(void)
 * body: 0042b330-0042b3a2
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
  pcStack_18 = thunk_FUN_0040391c;
  uStack_1c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1c;
  lParam = FUN_00404338(param_2);
  wParam = 0;
  Msg = 0x143;
  hWnd = (HWND)FUN_004386b4(*(int **)(param_1 + 0xc));
  LVar1 = SendMessageA(hWnd,Msg,wParam,(LPARAM)lParam);
  if (LVar1 < 0) {
    FUN_004065fc((undefined4 *)PTR_PTR_005242b0,(int *)&puStack_8);
    piVar2 = FUN_0040cdec((int *)&DAT_004108dc,'\x01',puStack_8);
    FUN_00403954(piVar2);
  }
  *in_FS_OFFSET = uStack_1c;
  pcStack_14 = FUN_0042b3aa;
  pcStack_18 = (code *)0x42b3a2;
  FUN_00403ed8((int *)&puStack_8);
  return;
}


