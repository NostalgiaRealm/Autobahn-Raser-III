
/* ==== WIZARDDLG @ 1008:2836 ==== 
 * signature: int __stdcall16far WIZARDDLG(undefined2 param_1, int param_2, int param_3, int param_4, int param_5)
 * body: 1008:2836-1008:29dd
 */

int __stdcall16far WIZARDDLG(undefined2 param_1,int param_2,int param_3,int param_4,int param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined2 unaff_CS;
  
  if (param_4 == 1) {
    iVar2 = DEFWINDOWPROC(unaff_CS,param_1,param_2,param_3,1);
    ENABLEWINDOW(0x1098,0);
    return iVar2;
  }
  if (param_4 == 7) {
    SETFOCUS();
    return 0;
  }
  if (param_4 != 0xc) {
    if (param_4 == 0x14) {
      if (DAT_1018_05c4 == 0) {
        return 1;
      }
      goto LAB_1008_29cc;
    }
    if (param_4 - 0x14U < 0x71) goto LAB_1008_29cc;
    if (param_4 != 0x85 && param_4 != 0x86) {
      if (param_4 == 0x112) {
        if (((param_3 == -0xfd0) || (param_3 == -0xfe0)) || (param_3 == -0x1000)) {
          return 0;
        }
        if (param_3 == -4000) {
          unaff_CS = 0x1008;
          iVar2 = FUN_1008_dad2(param_5);
          if (iVar2 == 0) {
            return 0;
          }
          *(undefined2 *)((int)DAT_1018_05bc + 0x16) = 1;
        }
      }
      else {
        if (param_4 == 0x117) {
          if (param_2 != 0) {
            iVar2 = GETMENUITEMCOUNT();
            for (iVar3 = 0; iVar3 < iVar2; iVar3 = iVar3 + 1) {
              iVar1 = GETMENUITEMID(0x1098,iVar3);
              if ((((iVar1 == -0xee0) || (iVar1 == -0x1000)) || (iVar1 == -0xfe0)) ||
                 (iVar1 == -0xfd0)) {
                ENABLEMENUITEM(0x1098,0x401,iVar3);
              }
            }
            return 0;
          }
          return 1;
        }
        if ((param_4 == 0x30f) || (param_4 == 0x311)) {
          iVar2 = FUN_1010_ae0e(param_4,param_5,*(undefined2 *)(DAT_1018_11d4 * 2 + 0x562),param_3);
          return iVar2;
        }
      }
      goto LAB_1008_29cc;
    }
  }
  if ((DAT_1018_05d0 != 0 || DAT_1018_05ce != (code *)0x0) && (DAT_1018_0496 == 0)) {
    iVar2 = (*DAT_1018_05ce)();
    if (param_4 != 0xc) {
      return iVar2;
    }
    if (DAT_1018_0aa2 == 0) {
      return iVar2;
    }
  }
LAB_1008_29cc:
  iVar2 = DEFWINDOWPROC(unaff_CS,param_1,param_2,param_3,param_4);
  return iVar2;
}


