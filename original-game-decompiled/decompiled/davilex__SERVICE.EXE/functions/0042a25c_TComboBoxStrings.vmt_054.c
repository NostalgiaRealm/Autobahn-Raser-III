
/* ==== TComboBoxStrings.vmt_054 @ 0042a25c ==== 
 * signature: undefined TComboBoxStrings.vmt_054(void)
 * body: 0042a25c-0042a2ce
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
  pcStack_1c = thunk_FUN_004038d4;
  uStack_20 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_20;
  lParam = FUN_00404270(param_3);
  Msg = 0x14a;
  hWnd = (HWND)FUN_0043726c(*(int **)(param_1 + 0xc));
  LVar1 = SendMessageA(hWnd,Msg,param_2,(LPARAM)lParam);
  if (LVar1 < 0) {
    FUN_00406310((undefined4 *)PTR_PTR_0050a618,(int *)&puStack_8);
    piVar2 = FUN_0040c920((int *)&DAT_004102d0,'\x01',puStack_8);
    FUN_0040390c(piVar2);
  }
  *in_FS_OFFSET = uStack_20;
  pcStack_18 = FUN_0042a2d6;
  pcStack_1c = (code *)0x42a2ce;
  FUN_00403e30((int *)&puStack_8);
  return;
}


