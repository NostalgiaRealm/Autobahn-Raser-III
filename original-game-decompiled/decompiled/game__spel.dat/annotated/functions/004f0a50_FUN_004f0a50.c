
/* ==== FUN_004f0a50 @ 004f0a50 ==== 
 * signature: undefined4 __stdcall FUN_004f0a50(HWND param_1, uint param_2, WPARAM param_3, int param_4)
 * body: 004f0a50-004f0bcb
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_004f0a50(HWND param_1,uint param_2,WPARAM param_3,int param_4)

{
  SHORT SVar1;
  HWND pHVar2;
  
  if (param_2 < 0x101) {
    if (param_2 != 0x100) {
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
        return 0;
      case 0x2b:
        FUN_004f0870((void *)param_4);
        return 0;
      }
      goto switchD_004f0a8b_caseD_9;
    }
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
      goto switchD_004f0a8b_caseD_9;
    }
    if (param_3 != 0xd) goto switchD_004f0a8b_caseD_9;
    _DAT_007a65e4 = param_1;
    _DAT_007a65e0 = 0x11;
  }
  else {
    if (param_2 != 0x101) {
      if (param_2 == 0x104) {
        FUN_004edbb0(param_3);
      }
      else if (param_2 == 0x204) {
        return 0;
      }
      goto switchD_004f0a8b_caseD_9;
    }
    if (param_3 != 0xd) goto switchD_004f0a8b_caseD_9;
    _DAT_007a65e4 = param_1;
    pHVar2 = GetFocus();
    _DAT_007a65e0 = (-(uint)(pHVar2 != param_1) & 0xfffffff0) + 0x10;
  }
  SendMessageA(param_1,0x2b,0,0x7a65d0);
switchD_004f0a8b_caseD_9:
  CallWindowProcA(DAT_007a65c8,param_1,param_2,param_3,param_4);
  return 1;
}


