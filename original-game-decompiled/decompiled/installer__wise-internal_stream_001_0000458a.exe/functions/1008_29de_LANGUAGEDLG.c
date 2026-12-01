
/* ==== LANGUAGEDLG @ 1008:29de ==== 
 * signature: undefined2 __stdcall16far LANGUAGEDLG(undefined2 param_1, int param_2, int param_3, int param_4, undefined2 param_5)
 * body: 1008:29de-1008:2c92
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined2 __stdcall16far
LANGUAGEDLG(undefined2 param_1,int param_2,int param_3,int param_4,undefined2 param_5)

{
  int iVar1;
  undefined2 uVar2;
  int iVar3;
  undefined2 unaff_CS;
  undefined2 uVar4;
  undefined2 unaff_SS;
  undefined1 local_164 [256];
  undefined1 local_64 [80];
  undefined1 local_14 [8];
  undefined2 local_c;
  undefined2 local_a;
  undefined2 local_8;
  int local_6;
  undefined2 local_4;
  
  local_c = 0x40;
  local_a = 0x62;
  local_8 = 0x8c;
  if (param_4 == 0x110) {
    FUN_1010_76c8(param_5,(int *)0x0);
    SETWINDOWTEXT(0x1010,DAT_1018_0ac0,DAT_1018_0ac2,param_5);
    SETDLGITEMTEXT(0x1098,DAT_1018_11d6,_DAT_1018_11d8,0x3e9);
    if (DAT_1018_05b2 < 3) {
      GETDLGITEM(0x1098,0x3ed);
      local_6 = 0;
      ENABLEWINDOW(0x1098,0);
      uVar4 = 0x1098;
      SHOWWINDOW(0x1098,0);
      local_4 = 0;
      for (iVar3 = 0; iVar3 < DAT_1018_064a; iVar3 = iVar3 + 1) {
        SENDDLGITEMMESSAGE(uVar4,DAT_1018_0124,DAT_1018_0126,0,0x401,0x3ec);
        LSTRCPY(0x1098,DAT_1018_0124,DAT_1018_0126,local_164);
        thunk_FUN_1008_d510();
        iVar1 = LSTRCMPI(0x1008,DAT_1018_0b84,DAT_1018_0b86,DAT_1018_0124);
        if (iVar1 == 0) {
          SENDDLGITEMMESSAGE(0x1098,0,0,iVar3,0x407,0x3ec);
          local_6 = 1;
          DAT_1018_05e0 = iVar3;
          LSTRCPY(0x1098,local_164,unaff_SS,
                  CONCAT11((char)((uint)DAT_1018_04ae >> 8) + '\x01',(char)DAT_1018_04ae));
        }
        uVar4 = 0x1008;
        thunk_FUN_1008_d510();
      }
      if ((*(int *)((int)DAT_1018_05bc + 0x20) != 0) ||
         (((uVar2 = uVar4, local_6 != 0 && (DAT_1018_05b2 != 1)) && ((DAT_1018_0490 & 0x10) == 0))))
      {
        uVar2 = 0x1098;
        ENDDIALOG(uVar4,1);
      }
    }
    else {
      GETDLGITEM(0x1098,0x3ec);
      ENABLEWINDOW(0x1098,0);
      SHOWWINDOW(0x1098,0);
      SENDDLGITEMMESSAGE(0x1098,&local_c,unaff_SS,3,0x413,0x3ed);
      local_4 = 0;
      for (iVar3 = 0; uVar2 = 0x1098, iVar3 < DAT_1018_04b6; iVar3 = iVar3 + 1) {
        _WSPRINTF(0x1098,local_64);
        SENDDLGITEMMESSAGE(0x1098,local_64,unaff_SS,0,0x401,0x3ed);
      }
    }
    GETWINDOWRECT(uVar2,local_14,unaff_SS);
    FUN_1010_49d4(param_5,'\0',0);
LAB_1008_2be6:
    uVar2 = 1;
  }
  else {
    if (param_4 == 0x111) {
      if (((param_3 == 0x3ec) || (param_3 == 0x3ed)) && (param_2 == 2)) {
        param_3 = 1;
      }
      if ((param_3 == 1) || (param_3 == 2)) {
        if (DAT_1018_05b2 < 3) {
          DAT_1018_05e0 = SENDDLGITEMMESSAGE(unaff_CS,0,0,0,0x409,0x3ec);
          if (DAT_1018_05e0 != -1) {
            SENDDLGITEMMESSAGE(0x1098,CONCAT11((char)((uint)DAT_1018_04ae >> 8) + '\x01',
                                               (char)DAT_1018_04ae),DAT_1018_04b0,DAT_1018_05e0,
                               0x40a,0x3ec);
          }
        }
        else {
          DAT_1018_05e0 =
               SENDDLGITEMMESSAGE(unaff_CS,DAT_1018_0984,DAT_1018_0986,0x3c00,0x412,0x3ed);
        }
        if ((DAT_1018_05e0 != -1) || (param_3 == 2)) {
          ENDDIALOG(0x1098,param_3);
        }
        goto LAB_1008_2be6;
      }
    }
    uVar2 = 0;
  }
  return uVar2;
}


