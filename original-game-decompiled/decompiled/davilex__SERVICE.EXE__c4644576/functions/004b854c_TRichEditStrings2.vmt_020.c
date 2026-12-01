
/* ==== TRichEditStrings2.vmt_020 @ 004b854c ==== 
 * signature: undefined TRichEditStrings2.vmt_020(void)
 * body: 004b854c-004b85f3
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TRichEditStrings2_vmt_020(int param_1,WPARAM param_2,undefined *param_3)

{
  HWND pHVar1;
  WPARAM WVar2;
  LRESULT LVar3;
  undefined *lParam;
  UINT UVar4;
  LPARAM LVar5;
  WPARAM *lParam_00;
  WPARAM WStack_18;
  uint uStack_14;
  undefined *puStack_10;
  WPARAM WStack_c;
  int iStack_8;
  
  if (-1 < (int)param_2) {
    LVar5 = 0;
    UVar4 = 0xbb;
    puStack_10 = param_3;
    WStack_c = param_2;
    iStack_8 = param_1;
    pHVar1 = (HWND)FUN_004386b4(*(int **)(param_1 + 0xc));
    WVar2 = SendMessageA(pHVar1,UVar4,param_2,LVar5);
    if (WVar2 != 0xffffffff) {
      LVar5 = 0;
      UVar4 = 0xc1;
      WStack_18 = WVar2;
      pHVar1 = (HWND)FUN_004386b4(*(int **)(iStack_8 + 0xc));
      LVar3 = SendMessageA(pHVar1,UVar4,WVar2,LVar5);
      uStack_14 = LVar3 + WStack_18;
      if (SCARRY4(LVar3,WStack_18)) {
        uStack_14 = thunk_FUN_00402868(uStack_14);
      }
      lParam_00 = &WStack_18;
      WVar2 = 0;
      UVar4 = 0x437;
      pHVar1 = (HWND)FUN_004386b4(*(int **)(iStack_8 + 0xc));
      SendMessageA(pHVar1,UVar4,WVar2,(LPARAM)lParam_00);
      lParam = FUN_00404338(puStack_10);
      WVar2 = 0;
      UVar4 = 0xc2;
      pHVar1 = (HWND)FUN_004386b4(*(int **)(iStack_8 + 0xc));
      SendMessageA(pHVar1,UVar4,WVar2,(LPARAM)lParam);
    }
  }
  return;
}


