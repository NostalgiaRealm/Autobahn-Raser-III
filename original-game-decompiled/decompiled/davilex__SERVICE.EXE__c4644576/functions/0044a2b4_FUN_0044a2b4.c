
/* ==== FUN_0044a2b4 @ 0044a2b4 ==== 
 * signature: undefined __register FUN_0044a2b4(int * param_1)
 * body: 0044a2b4-0044a30c
 */

void FUN_0044a2b4(int *param_1)

{
  bool bVar1;
  LPARAM lParam;
  HWND pHVar2;
  BOOL BVar3;
  UINT Msg;
  WPARAM wParam;
  
  if (*PTR_DAT_005243e0 == '\0') {
    pHVar2 = (HWND)FUN_004386b4(param_1);
    BVar3 = IsIconic(pHVar2);
    if (BVar3 != 0) {
      (**(code **)(*param_1 + 0x74))();
    }
  }
  else {
    bVar1 = FUN_004389b0((int)param_1);
    if ((bVar1) && (*(char *)((int)param_1 + 0x211) != '\x03')) {
      lParam = FUN_0044c3fc((int)param_1);
      wParam = 1;
      Msg = 0x80;
      pHVar2 = (HWND)FUN_004386b4(param_1);
      SendMessageA(pHVar2,Msg,wParam,lParam);
      return;
    }
  }
  return;
}


