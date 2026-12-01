
/* ==== FUN_004f0457 @ 004f0457 ==== 
 * signature: undefined4 __stdcall FUN_004f0457(HWND param_1, uint param_2, WPARAM param_3, LPARAM param_4)
 * body: 004f0457-004f045f
 */

undefined4 FUN_004f0457(HWND param_1,uint param_2,WPARAM param_3,LPARAM param_4)

{
  SHORT SVar1;
  HWND pHVar2;
  int iVar3;
  undefined4 uVar4;
  tagPAINTSTRUCT tStack_40;
  
  if (param_2 < 0x101) {
    if (param_2 == 0x100) {
LAB_004f052d:
      FUN_004edbb0(param_3);
    }
    else {
      switch(param_2) {
      case 7:
        SVar1 = GetKeyState(0x10);
        if (SVar1 < 0) {
          pHVar2 = GetFocus();
          FUN_004ecca0((int)pHVar2);
        }
        else {
          pHVar2 = GetFocus();
          FUN_004ecc50((int)pHVar2);
        }
        break;
      case 0xf:
        BeginPaint(param_1,&tStack_40);
        EndPaint(param_1,&tStack_40);
        return 1;
      case 0x14:
      case 0x2b:
        goto switchD_004f049a_caseD_14;
      }
    }
  }
  else {
    if (param_2 == 0x104) goto LAB_004f052d;
    if (param_2 == 0x201) {
      uVar4 = 4;
      iVar3 = FUN_004ed870((int)param_1);
      FUN_004eccf0(iVar3,uVar4);
    }
    else if (param_2 == 0x204) {
      return 1;
    }
  }
  CallWindowProcA(DAT_007a65c4,param_1,param_2,param_3,param_4);
switchD_004f049a_caseD_14:
  return 1;
}


