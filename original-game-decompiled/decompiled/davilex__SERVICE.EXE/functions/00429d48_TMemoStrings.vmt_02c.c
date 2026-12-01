
/* ==== TMemoStrings.vmt_02c @ 00429d48 ==== 
 * signature: undefined __register TMemoStrings.vmt_02c(int param_1, byte * param_2)
 * body: 00429d48-00429e0e
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TMemoStrings_vmt_02c(int param_1,byte *param_2)

{
  int iVar1;
  int iVar2;
  HWND hWnd;
  LRESULT LVar3;
  int *piVar4;
  undefined4 *in_FS_OFFSET;
  undefined1 uVar5;
  UINT Msg;
  WPARAM wParam;
  uint *lParam;
  undefined4 uStack_24;
  code *pcStack_20;
  code *pcStack_1c;
  undefined4 *local_10;
  uint *local_c;
  uint *local_8;
  
  pcStack_1c = (code *)&stack0xfffffffc;
  local_8 = (uint *)0x0;
  local_c = (uint *)0x0;
  local_10 = (undefined4 *)0x0;
  pcStack_20 = thunk_FUN_004038d4;
  uStack_24 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_24;
  FUN_00409124(param_2,(int *)&local_8);
  iVar1 = FUN_004040ac((int)local_8);
  iVar2 = FUN_00431464(*(int *)(param_1 + 0xc));
  uVar5 = iVar1 == iVar2;
  if ((bool)uVar5) {
    TLabel_get_Caption(*(int *)(param_1 + 0xc),(int *)&local_c);
    FUN_004041bc(local_8,local_c);
    if ((bool)uVar5) goto LAB_00429de9;
  }
  wParam = 0;
  Msg = 0xc;
  lParam = local_8;
  hWnd = (HWND)FUN_0043726c(*(int **)(param_1 + 0xc));
  LVar3 = SendMessageA(hWnd,Msg,wParam,(LPARAM)lParam);
  if (LVar3 == 0) {
    FUN_00406310((undefined4 *)PTR_PTR_0050a900,(int *)&local_10);
    piVar4 = FUN_0040c920((int *)&DAT_0041032c,'\x01',local_10);
    FUN_0040390c(piVar4);
  }
  FUN_0043250c(*(int *)(param_1 + 0xc),0xb012,0,0);
LAB_00429de9:
  *in_FS_OFFSET = uStack_24;
  pcStack_1c = FUN_00429e16;
  pcStack_20 = (code *)0x429dfe;
  FUN_00403e30((int *)&local_10);
  pcStack_20 = (code *)0x429e06;
  FUN_00403e30((int *)&local_c);
  pcStack_20 = (code *)0x429e0e;
  FUN_00403e30((int *)&local_8);
  return;
}


