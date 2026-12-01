
/* ==== TRichEditStrings.vmt_020 @ 0049f2f8 ==== 
 * signature: undefined __register TRichEditStrings.vmt_020(int param_1, WPARAM param_2, undefined * param_3)
 * body: 0049f2f8-0049f383
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TRichEditStrings_vmt_020(int param_1,WPARAM param_2,undefined *param_3)

{
  HWND pHVar1;
  WPARAM WVar2;
  LRESULT LVar3;
  undefined *lParam;
  UINT UVar4;
  LPARAM LVar5;
  WPARAM *lParam_00;
  WPARAM local_18;
  int local_14;
  
  if (-1 < (int)param_2) {
    LVar5 = 0;
    UVar4 = 0xbb;
    pHVar1 = (HWND)FUN_0043726c(*(int **)(param_1 + 0xc));
    WVar2 = SendMessageA(pHVar1,UVar4,param_2,LVar5);
    if (WVar2 != 0xffffffff) {
      LVar5 = 0;
      UVar4 = 0xc1;
      local_18 = WVar2;
      pHVar1 = (HWND)FUN_0043726c(*(int **)(param_1 + 0xc));
      LVar3 = SendMessageA(pHVar1,UVar4,WVar2,LVar5);
      lParam_00 = &local_18;
      local_14 = LVar3 + local_18;
      WVar2 = 0;
      UVar4 = 0x437;
      pHVar1 = (HWND)FUN_0043726c(*(int **)(param_1 + 0xc));
      SendMessageA(pHVar1,UVar4,WVar2,(LPARAM)lParam_00);
      lParam = FUN_00404270(param_3);
      WVar2 = 0;
      UVar4 = 0xc2;
      pHVar1 = (HWND)FUN_0043726c(*(int **)(param_1 + 0xc));
      SendMessageA(pHVar1,UVar4,WVar2,(LPARAM)lParam);
    }
  }
  return;
}


