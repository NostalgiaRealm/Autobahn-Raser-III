
/* ==== PATHNAMEDLG @ 1008:26e0 ==== 
 * signature: undefined2 __stdcall16far PATHNAMEDLG(undefined2 param_1, undefined2 param_2, int param_3, int param_4, int param_5)
 * body: 1008:26e0-1008:2835
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined2 __stdcall16far
PATHNAMEDLG(undefined2 param_1,undefined2 param_2,int param_3,int param_4,int param_5)

{
  bool bVar1;
  undefined2 uVar2;
  int iVar3;
  undefined2 uVar4;
  undefined2 unaff_CS;
  
  if (param_4 == 0x110) {
    FUN_1010_76c8(param_5,(int *)0x0);
    uVar2 = GETDLGITEM(0x1010,1);
    uVar4 = (undefined2)((ulong)DAT_1018_05b4 >> 0x10);
    SETWINDOWTEXT(0x1098,*(undefined2 *)((int)DAT_1018_05b4 + 0x6c),
                  *(undefined2 *)((int)DAT_1018_05b4 + 0x6e),uVar2);
    iVar3 = param_5;
    uVar2 = GETDLGITEM(0x1098,2);
    uVar4 = (undefined2)((ulong)DAT_1018_05b4 >> 0x10);
    SETWINDOWTEXT(0x1098,*(undefined2 *)((int)DAT_1018_05b4 + 0x70),
                  *(undefined2 *)((int)DAT_1018_05b4 + 0x72),uVar2,iVar3);
    SETWINDOWTEXT(0x1098,DAT_1018_0ac0,DAT_1018_0ac2,param_5);
    SETDLGITEMTEXT(0x1098,DAT_1018_0b84,DAT_1018_0b86,1000);
    SETDLGITEMTEXT(0x1098,DAT_1018_11d0,DAT_1018_11d2,0x3ea);
    SETDLGITEMTEXT(0x1098,DAT_1018_11d6,_DAT_1018_11d8,0x3e9);
    uVar2 = (undefined2)((ulong)DAT_1018_05b4 >> 0x10);
    SETDLGITEMTEXT(0x1098,*(undefined2 *)((int)DAT_1018_05b4 + 0x40),
                   *(undefined2 *)((int)DAT_1018_05b4 + 0x42),0x3eb);
    GETDLGITEM(0x1098,(-(uint)(*_DAT_1018_11d6 == '\0') & 4) + 1000);
    SHOWWINDOW(0x1098,0);
    FUN_1010_49d4(param_5,'\x01',0);
  }
  else {
    if ((param_4 != 0x111) || ((param_3 != 1 && (param_3 != 2)))) {
      return 0;
    }
    bVar1 = true;
    if (param_3 == 2) {
      unaff_CS = 0x1008;
      iVar3 = FUN_1008_dad2(param_5);
      if (iVar3 == 0) {
        bVar1 = false;
      }
    }
    if (bVar1) {
      GETDLGITEMTEXT(unaff_CS,0x100,DAT_1018_0b84,DAT_1018_0b86,
                     (-(uint)(*_DAT_1018_11d6 == '\0') & 0xfffc) + 0x3ec);
      if ((*_DAT_1018_0b84 != '\0') || (param_3 == 2)) {
        ENDDIALOG(0x1098,param_3);
      }
    }
  }
  return 1;
}


