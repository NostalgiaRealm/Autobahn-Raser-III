
/* ==== FUN_004eeb0b @ 004eeb0b ==== 
 * signature: undefined4 __stdcall FUN_004eeb0b(HWND param_1, uint param_2, HDC param_3, HWND param_4)
 * body: 004eeb0b-004eeb75
 */

undefined4 FUN_004eeb0b(HWND param_1,uint param_2,HDC param_3,HWND param_4)

{
  SHORT SVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  HWND pHVar6;
  undefined4 uVar7;
  void *this;
  void *this_00;
  void *this_01;
  void *this_02;
  void *this_03;
  int *unaff_ESI;
  LONG *unaff_EDI;
  
  iVar2 = FUN_004ed870((int)param_1);
  piVar3 = (int *)FUN_004ed8c0((int)param_1);
  iVar4 = FUN_004eda90();
  iVar5 = FUN_004e3b60();
  FUN_004e3b70(piVar3[3]);
  if (param_2 < 0x101) {
    if (param_2 == 0x100) {
      FUN_004edbb0(param_3);
      switch(param_3) {
      case (HDC)0x9:
        SVar1 = GetKeyState(0x10);
        if (-1 < SVar1) {
          pHVar6 = GetFocus();
          FUN_004ecc50((int)pHVar6);
          return 1;
        }
        pHVar6 = GetFocus();
        FUN_004ecca0((int)pHVar6);
        return 1;
      case (HDC)0xd:
      case (HDC)0x23:
      case (HDC)0x24:
      case (HDC)0x25:
      case (HDC)0x26:
      case (HDC)0x27:
      case (HDC)0x28:
      case (HDC)0x2d:
      case (HDC)0x2e:
        FUN_004ebf60();
        FUN_004ee520((int)param_1,(uint)param_3);
        FUN_004ebfc0(this_02,unaff_EDI,unaff_ESI);
        return 1;
      }
    }
    else {
      switch(param_2) {
      case 7:
        piVar3[0x13] = 1;
        FUN_004ebf60();
        FUN_004ee300(piVar3,(int *)(iVar4 + iVar2 * 0x1c));
        FUN_004ebfc0(this,unaff_EDI,unaff_ESI);
        uVar7 = switchD_004eec1f::caseD_a();
        return uVar7;
      case 8:
        piVar3[0x13] = 0;
        FUN_004ebf60();
        FUN_004ee300(piVar3,(int *)(iVar4 + iVar2 * 0x1c));
        FUN_004ebfc0(this_00,unaff_EDI,unaff_ESI);
        uVar7 = switchD_004eec1f::caseD_a();
        return uVar7;
      case 0x14:
        goto switchD_004eeb6f_caseD_14;
      case 0x2b:
        FUN_004ebf60();
        FUN_004ee300(piVar3,(int *)(iVar4 + iVar2 * 0x1c));
        FUN_004ebfc0(this_01,unaff_EDI,unaff_ESI);
        return 1;
      }
    }
  }
  else if (param_2 < 0x134) {
    if (param_2 == 0x133) {
      uVar7 = FUN_004ef1d0(param_3,param_4);
      return uVar7;
    }
    if (param_2 == 0x102) {
      FUN_004ebf60();
      iVar2 = FUN_004ee520((int)param_1,(uint)param_3);
      if (iVar2 == 0) {
        return 0;
      }
      FUN_004ebfc0(this_03,unaff_EDI,unaff_ESI);
      uVar7 = switchD_004eec1f::caseD_a();
      return uVar7;
    }
    if (param_2 == 0x104) {
      FUN_004edbb0(param_3);
      uVar7 = switchD_004eec1f::caseD_a();
      return uVar7;
    }
  }
  else if (param_2 == 0x204) {
    return 0;
  }
  FUN_004e3b70(iVar5);
  CallWindowProcA(DAT_007a63b8,param_1,param_2,(WPARAM)param_3,(LPARAM)param_4);
switchD_004eeb6f_caseD_14:
  return 1;
}


