
/* ==== TTabStrings.vmt_00c @ 0049b494 ==== 
 * signature: undefined TTabStrings.vmt_00c(void)
 * body: 0049b494-0049b57b
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TTabStrings_vmt_00c(int param_1,WPARAM param_2,int *param_3)

{
  uint uVar1;
  HWND hWnd;
  LRESULT LVar2;
  undefined4 *in_FS_OFFSET;
  UINT Msg;
  WPARAM wParam;
  uint *lParam;
  undefined4 **ppuVar3;
  undefined4 uStack_1048;
  code *pcStack_1044;
  code *pcStack_1040;
  WPARAM WStack_1030;
  undefined1 uStack_102c;
  byte *pbStack_1028;
  undefined4 *puStack_1024;
  char acStack_1020 [28];
  int iStack_1004;
  uint auStack_20 [3];
  char *pcStack_14;
  undefined4 uStack_10;
  
  pcStack_1040 = (code *)&stack0xfffffffc;
  puStack_1024 = (undefined4 *)0x0;
  pbStack_1028 = (byte *)0x0;
  pcStack_1044 = thunk_FUN_004038d4;
  uStack_1048 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1048;
  iStack_1004 = param_1;
  uVar1 = FUN_00431b00(*(int *)(param_1 + 0xc));
  auStack_20[0] = *(uint *)(&DAT_00509570 + (uVar1 & 0x7f) * 4) | 1;
  pcStack_14 = acStack_1020;
  uStack_10 = 0x1000;
  lParam = auStack_20;
  Msg = 0x1305;
  wParam = param_2;
  hWnd = (HWND)FUN_0043726c(*(int **)(param_1 + 0xc));
  LVar2 = SendMessageA(hWnd,Msg,wParam,(LPARAM)lParam);
  if (LVar2 == 0) {
    ppuVar3 = &puStack_1024;
    FUN_00406310((undefined4 *)PTR_PTR_0050a7d4,(int *)&pbStack_1028);
    uStack_102c = 0;
    WStack_1030 = param_2;
    FUN_0040a2bc(pbStack_1028,&WStack_1030,0,(int *)ppuVar3);
    FUN_0049b370(puStack_1024);
  }
  FUN_0040405c(param_3,acStack_1020,0x1000);
  *in_FS_OFFSET = uStack_1048;
  pcStack_1040 = FUN_0049b583;
  pcStack_1044 = (code *)0x49b57b;
  FUN_00403e54((int *)&pbStack_1028,2);
  return;
}


