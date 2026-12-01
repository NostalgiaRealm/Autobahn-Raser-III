
/* ==== CTL3DCTLCOLOR @ 1008:0fda ==== 
 * signature: undefined2 __stdcall16far CTL3DCTLCOLOR(undefined2 param_1, undefined2 param_2, undefined2 param_3)
 * body: 1008:0fda-1008:10da
 */

/* WARNING: Removing unreachable block (ram,0x1008106e) */

undefined2 __stdcall16far CTL3DCTLCOLOR(undefined2 param_1,undefined2 param_2,undefined2 param_3)

{
  uint uVar1;
  int iVar2;
  undefined2 uVar3;
  undefined2 unaff_CS;
  
  if ((DAT_1018_0170 != 0) && (uVar1 = FUN_1008_3ed0(), 1 < uVar1)) {
    iVar2 = FUN_1008_3ed0();
    if (iVar2 != 2) {
LAB_1008_1074:
      SETTEXTCOLOR(unaff_CS,DAT_1018_0190,DAT_1018_0192);
      SETBKCOLOR(0x1030,DAT_1018_0188,DAT_1018_018a);
      return DAT_1018_01a6;
    }
    if (DAT_1018_0180 < 0x35f) {
      iVar2 = GETWINDOW(unaff_CS,5);
      unaff_CS = 0x1030;
      if (iVar2 != 0) {
        unaff_CS = 0x1030;
        uVar1 = GETWINDOWLONG(0x1030,0xfff0);
        if ((uVar1 & 3) != 3) goto LAB_1008_1074;
      }
    }
  }
  iVar2 = GETPARENT(unaff_CS,param_1);
  if (iVar2 == 0) {
    uVar3 = 0;
  }
  else {
    uVar3 = DEFWINDOWPROC(0x1030,param_1,param_2,param_3,0x19);
  }
  return uVar3;
}


