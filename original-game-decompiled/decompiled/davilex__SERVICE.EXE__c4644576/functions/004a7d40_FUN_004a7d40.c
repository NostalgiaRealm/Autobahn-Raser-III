
/* ==== FUN_004a7d40 @ 004a7d40 ==== 
 * signature: undefined FUN_004a7d40(void)
 * body: 004a7d40-004a7df5
 */

void FUN_004a7d40(uint param_1,WPARAM param_2)

{
  char cVar1;
  char *pcVar2;
  HWND pHVar3;
  int unaff_EBX;
  UINT UVar4;
  WPARAM WVar5;
  LPARAM LVar6;
  WPARAM *lParam;
  WPARAM WStack_c;
  LRESULT LStack_8;
  
  pcVar2 = (char *)(param_1 | 0x73250a);
  cVar1 = (char)pcVar2;
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  *(char *)(unaff_EBX + 0x56) = *(char *)(unaff_EBX + 0x56) + (char)param_2;
  if (-1 < (int)param_2) {
    LVar6 = 0;
    UVar4 = 0xbb;
    WVar5 = param_2;
    pHVar3 = (HWND)FUN_004386b4(*(int **)(pcVar2 + 0xc));
    WStack_c = SendMessageA(pHVar3,UVar4,WVar5,LVar6);
    if (WStack_c != 0xffffffff) {
      LVar6 = 0;
      param_2 = param_2 + 1;
      UVar4 = 0xbb;
      pHVar3 = (HWND)FUN_004386b4(*(int **)(pcVar2 + 0xc));
      LStack_8 = SendMessageA(pHVar3,UVar4,param_2,LVar6);
      if (LStack_8 == -1) {
        LVar6 = 0;
        UVar4 = 0xc1;
        WVar5 = WStack_c;
        pHVar3 = (HWND)FUN_004386b4(*(int **)(pcVar2 + 0xc));
        LStack_8 = SendMessageA(pHVar3,UVar4,WVar5,LVar6);
        LStack_8 = LStack_8 + WStack_c;
      }
      lParam = &WStack_c;
      WVar5 = 0;
      UVar4 = 0x437;
      pHVar3 = (HWND)FUN_004386b4(*(int **)(pcVar2 + 0xc));
      SendMessageA(pHVar3,UVar4,WVar5,(LPARAM)lParam);
      WVar5 = 0;
      UVar4 = 0xc2;
      LVar6 = DAT_005226ec;
      pHVar3 = (HWND)FUN_004386b4(*(int **)(pcVar2 + 0xc));
      SendMessageA(pHVar3,UVar4,WVar5,LVar6);
    }
  }
  return;
}


