
/* ==== switchD_004eec1f::caseD_9 @ 004eec26 ==== 
 * signature: undefined4 __stdcall caseD_9(void)
 * body: 004eec26-004eec6a
 */

undefined4 switchD_004eec1f::caseD_9(void)

{
  SHORT SVar1;
  HWND pHVar2;
  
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


