
/* ==== FUN_0044769c @ 0044769c ==== 
 * signature: undefined __register FUN_0044769c(int * param_1)
 * body: 0044769c-004476f4
 */

void FUN_0044769c(int *param_1)

{
  bool bVar1;
  LPARAM lParam;
  HWND pHVar2;
  BOOL BVar3;
  UINT Msg;
  WPARAM wParam;
  
  if (*PTR_DAT_0050a74c == '\0') {
    pHVar2 = (HWND)FUN_0043726c(param_1);
    BVar3 = IsIconic(pHVar2);
    if (BVar3 != 0) {
      (**(code **)(*param_1 + 0x78))();
    }
  }
  else {
    bVar1 = FUN_00437694((int)param_1);
    if ((bVar1) && (*(char *)((int)param_1 + 0x209) != '\x03')) {
      lParam = FUN_004498e0((int)param_1);
      wParam = 1;
      Msg = 0x80;
      pHVar2 = (HWND)FUN_0043726c(param_1);
      SendMessageA(pHVar2,Msg,wParam,lParam);
      return;
    }
  }
  return;
}


