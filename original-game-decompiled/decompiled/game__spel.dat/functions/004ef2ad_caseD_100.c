
/* ==== switchD_004ef289::caseD_100 @ 004ef2ad ==== 
 * signature: undefined4 __stdcall caseD_100(void)
 * body: 004ef2ad-004ef301
 */

undefined4 switchD_004ef289::caseD_100(void)

{
  SHORT SVar1;
  HWND pHVar2;
  WPARAM unaff_EBX;
  HWND unaff_ESI;
  UINT unaff_EDI;
  LPARAM in_stack_00000020;
  
  FUN_004edbb0(unaff_EBX);
  if (unaff_EBX != 9) {
    CallWindowProcA(DAT_007a6550,unaff_ESI,unaff_EDI,unaff_EBX,in_stack_00000020);
    return 1;
  }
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


