
/* ==== FUN_004ef234 @ 004ef234 ==== 
 * signature: undefined4 __stdcall FUN_004ef234(HWND param_1, uint param_2, HDC param_3, HWND param_4)
 * body: 004ef234-004ef28f;004ef342-004ef381
 */

undefined4 FUN_004ef234(HWND param_1,uint param_2,HDC param_3,HWND param_4)

{
  SHORT SVar1;
  HWND pHVar2;
  uint *puVar3;
  undefined4 uVar4;
  char local_2 [2];
  
  if (param_2 < 0x103) {
    if (param_2 == 0x102) {
      switch((uint)param_3 & 0xff) {
      case 3:
      case 8:
      case 0x16:
      case 0x18:
        break;
      default:
        puVar3 = FUN_005a8610(&DAT_007a63c0,local_2);
        if (puVar3 == (uint *)0x0) {
          return 0;
        }
      }
    }
    else {
      switch(param_2) {
      case 7:
      case 8:
        InvalidateRect(param_1,(RECT *)0x0,1);
        PostMessageA(param_1,0xf,0,0);
        uVar4 = switchD_004ef289::caseD_9();
        return uVar4;
      case 0x2b:
        goto switchD_004ef289_caseD_2b;
      case 0x100:
        FUN_004edbb0(param_3);
        if (param_3 == (HDC)0x9) {
          SVar1 = GetKeyState(0x10);
          if (SVar1 < 0) {
            pHVar2 = GetFocus();
            FUN_004ecca0((int)pHVar2);
            return 1;
          }
          pHVar2 = GetFocus();
          FUN_004ecc50((int)pHVar2);
          return 1;
        }
      }
    }
  }
  else if (param_2 == 0x104) {
    FUN_004edbb0(param_3);
  }
  else {
    if (param_2 == 0x133) {
      uVar4 = FUN_004ef1d0(param_3,param_4);
      return uVar4;
    }
    if (param_2 == 0x204) {
      return 0;
    }
  }
  CallWindowProcA(DAT_007a6550,param_1,param_2,(WPARAM)param_3,(LPARAM)param_4);
switchD_004ef289_caseD_2b:
  return 1;
}


