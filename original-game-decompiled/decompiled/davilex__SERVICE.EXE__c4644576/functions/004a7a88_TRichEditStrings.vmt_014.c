
/* ==== TRichEditStrings.vmt_014 @ 004a7a88 ==== 
 * signature: undefined TRichEditStrings.vmt_014(void)
 * body: 004a7a88-004a7add
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

LRESULT TRichEditStrings_vmt_014(int param_1)

{
  HWND pHVar1;
  LRESULT LVar2;
  LRESULT LVar3;
  UINT UVar4;
  WPARAM WVar5;
  LPARAM LVar6;
  LPARAM lParam;
  
  LVar6 = 0;
  WVar5 = 0;
  UVar4 = 0xba;
  pHVar1 = (HWND)FUN_004386b4(*(int **)(param_1 + 0xc));
  LVar2 = SendMessageA(pHVar1,UVar4,WVar5,LVar6);
  lParam = 0;
  LVar6 = 0;
  WVar5 = LVar2 - 1;
  UVar4 = 0xbb;
  pHVar1 = (HWND)FUN_004386b4(*(int **)(param_1 + 0xc));
  WVar5 = SendMessageA(pHVar1,UVar4,WVar5,LVar6);
  UVar4 = 0xc1;
  pHVar1 = (HWND)FUN_004386b4(*(int **)(param_1 + 0xc));
  LVar3 = SendMessageA(pHVar1,UVar4,WVar5,lParam);
  if (LVar3 == 0) {
    LVar2 = LVar2 + -1;
  }
  return LVar2;
}


