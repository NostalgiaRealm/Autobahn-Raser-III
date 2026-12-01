
/* ==== TRichEditStrings2.vmt_00c @ 004b8414 ==== 
 * signature: undefined TRichEditStrings2.vmt_00c(void)
 * body: 004b8414-004b84be
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TRichEditStrings2_vmt_00c(int param_1,WPARAM param_2,int *param_3)

{
  HWND hWnd;
  uint uVar1;
  bool bVar2;
  UINT Msg;
  char *lParam;
  char acStack_1014 [16];
  int iStack_1004;
  uint uStack_14;
  int *piStack_10;
  WPARAM WStack_c;
  int iStack_8;
  
  acStack_1014[0] = '\0';
  acStack_1014[1] = '\x10';
  lParam = acStack_1014;
  Msg = 0xc4;
  iStack_1004 = param_1;
  piStack_10 = param_3;
  WStack_c = param_2;
  iStack_8 = param_1;
  hWnd = (HWND)FUN_004386b4(*(int **)(param_1 + 0xc));
  uStack_14 = SendMessageA(hWnd,Msg,param_2,(LPARAM)lParam);
  uVar1 = uStack_14 - 2;
  if (SBORROW4(uStack_14,2)) {
    uVar1 = thunk_FUN_00402868(uVar1);
  }
  if (0xfff < uVar1) {
    uVar1 = thunk_FUN_00402868(uVar1);
  }
  if (acStack_1014[uVar1] == '\r') {
    uVar1 = uStack_14 - 1;
    if (SBORROW4(uStack_14,1)) {
      uVar1 = thunk_FUN_00402868(uVar1);
    }
    if (0xfff < uVar1) {
      uVar1 = thunk_FUN_00402868(uVar1);
    }
    if (acStack_1014[uVar1] == '\n') {
      bVar2 = SBORROW4(uStack_14,2);
      uStack_14 = uStack_14 - 2;
      if (bVar2) {
        thunk_FUN_00402868(uVar1);
      }
    }
  }
  FUN_00403fc0(piStack_10,(undefined4 *)acStack_1014,uStack_14);
  return;
}


