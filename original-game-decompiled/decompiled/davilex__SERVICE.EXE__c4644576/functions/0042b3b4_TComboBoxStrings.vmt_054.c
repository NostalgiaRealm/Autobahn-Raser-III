
/* ==== TComboBoxStrings.vmt_054 @ 0042b3b4 ==== 
 * signature: undefined TComboBoxStrings.vmt_054(void)
 * body: 0042b3b4-0042b426
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TComboBoxStrings_vmt_054(int param_1,WPARAM param_2,undefined *param_3)

{
  undefined *lParam;
  HWND hWnd;
  LRESULT LVar1;
  int *piVar2;
  undefined4 *in_FS_OFFSET;
  UINT Msg;
  undefined4 uStack_20;
  code *pcStack_1c;
  code *pcStack_18;
  undefined4 *puStack_8;
  
  pcStack_18 = (code *)&stack0xfffffffc;
  puStack_8 = (undefined4 *)0x0;
  pcStack_1c = thunk_FUN_0040391c;
  uStack_20 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_20;
  lParam = FUN_00404338(param_3);
  Msg = 0x14a;
  hWnd = (HWND)FUN_004386b4(*(int **)(param_1 + 0xc));
  LVar1 = SendMessageA(hWnd,Msg,param_2,(LPARAM)lParam);
  if (LVar1 < 0) {
    FUN_004065fc((undefined4 *)PTR_PTR_005242b0,(int *)&puStack_8);
    piVar2 = FUN_0040cdec((int *)&DAT_004108dc,'\x01',puStack_8);
    FUN_00403954(piVar2);
  }
  *in_FS_OFFSET = uStack_20;
  pcStack_18 = FUN_0042b42e;
  pcStack_1c = (code *)0x42b426;
  FUN_00403ed8((int *)&puStack_8);
  return;
}


