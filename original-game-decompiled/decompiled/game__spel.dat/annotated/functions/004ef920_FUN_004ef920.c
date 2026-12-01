
/* ==== FUN_004ef920 @ 004ef920 ==== 
 * signature: undefined4 __stdcall FUN_004ef920(HWND param_1, uint param_2, WPARAM param_3, int * param_4)
 * body: 004ef920-004efa44
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_004ef920(HWND param_1,uint param_2,WPARAM param_3,int *param_4)

{
  SHORT SVar1;
  HWND pHVar2;
  
  if (0x101 < param_2) {
    if (param_2 == 0x104) {
      FUN_004edbb0(param_3);
    }
    else if (param_2 == 0x204) {
      return 1;
    }
    goto LAB_004efa25;
  }
  if (param_2 == 0x101) {
    if (param_3 != 0xd) goto LAB_004efa25;
    _DAT_007a656c = param_1;
    pHVar2 = GetFocus();
    _DAT_007a6568 = (-(uint)(pHVar2 != param_1) & 0xfffffff0) + 0x10;
  }
  else {
    if (param_2 == 0x14) {
      return 1;
    }
    if (param_2 == 0x2b) {
      FUN_004ef750((int)param_4);
      return 1;
    }
    if (param_2 != 0x100) goto LAB_004efa25;
    FUN_004edbb0(param_3);
    if (param_3 == 9) {
      SVar1 = GetKeyState(0x10);
      if (SVar1 < 0) {
        pHVar2 = GetFocus();
        FUN_004ecca0((int)pHVar2);
      }
      else {
        pHVar2 = GetFocus();
        FUN_004ecc50((int)pHVar2);
      }
      goto LAB_004efa25;
    }
    if (param_3 != 0xd) goto LAB_004efa25;
    _DAT_007a656c = param_1;
    _DAT_007a6568 = 0x11;
  }
  SendMessageA(param_1,0x2b,0,0x7a6558);
LAB_004efa25:
  CallWindowProcA(DAT_007a6588,param_1,param_2,param_3,(LPARAM)param_4);
  return 1;
}


