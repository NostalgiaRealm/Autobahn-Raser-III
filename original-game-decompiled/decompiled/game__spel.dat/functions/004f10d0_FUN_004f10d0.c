
/* ==== FUN_004f10d0 @ 004f10d0 ==== 
 * signature: undefined4 __stdcall FUN_004f10d0(HWND param_1, uint param_2, WPARAM param_3, int param_4)
 * body: 004f10d0-004f1283
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_004f10d0(HWND param_1,uint param_2,WPARAM param_3,int param_4)

{
  SHORT SVar1;
  HWND pHVar2;
  
  if (param_2 < 0x101) {
    if (param_2 == 0x100) {
      FUN_004edbb0(param_3);
      if (param_3 == 9) {
        SVar1 = GetKeyState(0x10);
        if (-1 < SVar1) {
          pHVar2 = GetFocus();
          FUN_004ecc50((int)pHVar2);
          return 1;
        }
        pHVar2 = GetFocus();
        FUN_004ecca0((int)pHVar2);
        return 1;
      }
      if (param_3 != 0xd) {
        return 1;
      }
      _DAT_007a661c = param_1;
      _DAT_007a6618 = 0x11;
      SendMessageA(param_1,0x2b,0,0x7a6608);
      return 1;
    }
    switch(param_2) {
    case 7:
      if (DAT_0079bbe0 != (code *)0x0) {
        (*DAT_0079bbe0)(param_1,param_2,param_3,param_4);
        return 0;
      }
      break;
    case 8:
      if (DAT_0079bbdc != (code *)0x0) {
        (*DAT_0079bbdc)(param_1,param_2,param_3,param_4);
        return 0;
      }
      break;
    case 0x14:
      goto switchD_004f110b_caseD_14;
    case 0x2b:
      FUN_004f0f50(param_4);
      return 1;
    }
  }
  else if (param_2 == 0x101) {
    if (param_3 == 0xd) {
      _DAT_007a661c = param_1;
      pHVar2 = GetFocus();
      _DAT_007a6618 = (-(uint)(pHVar2 != param_1) & 0xfffffff0) + 0x10;
      SendMessageA(param_1,0x2b,0,0x7a6608);
    }
  }
  else if (param_2 == 0x104) {
    FUN_004edbb0(param_3);
  }
  else if (param_2 == 0x204) {
    return 1;
  }
  CallWindowProcA(DAT_007a6600,param_1,param_2,param_3,param_4);
switchD_004f110b_caseD_14:
  return 1;
}


