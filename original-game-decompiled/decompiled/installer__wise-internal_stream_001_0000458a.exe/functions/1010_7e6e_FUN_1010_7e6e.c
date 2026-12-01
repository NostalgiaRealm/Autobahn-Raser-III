
/* ==== FUN_1010_7e6e @ 1010:7e6e ==== 
 * signature: undefined2 __cdecl16far FUN_1010_7e6e(int param_1, int param_2, char * param_3, uint param_4, undefined2 param_5, undefined2 param_6)
 * body: 1010:7e6e-1010:80f4
 */

undefined2 __cdecl16far
FUN_1010_7e6e(int param_1,int param_2,char *param_3,uint param_4,undefined2 param_5,
             undefined2 param_6)

{
  char cVar1;
  int iVar2;
  undefined1 extraout_AH;
  undefined2 uVar3;
  int extraout_DX;
  undefined2 unaff_CS;
  uint unaff_SS;
  uint uVar4;
  char *pcVar5;
  char local_706 [512];
  char local_506 [512];
  uint local_306 [128];
  uint local_206 [128];
  char local_106 [256];
  int local_6;
  int local_4;
  
  if ((DAT_1018_048f & 0x20) == 0) {
    return 0;
  }
  if (param_1 != 0) {
    unaff_CS = 0x1010;
    iVar2 = FUN_1010_80f6(param_3,param_4,param_5,param_6,(uint *)0x0,0);
    if (iVar2 == 0) {
      return 0;
    }
    if (param_2 != 0) {
      FUN_1010_84be(local_106,unaff_SS,param_5,param_6);
      unaff_CS = 0x1008;
      cVar1 = FUN_1008_d14a(param_3,param_4,(int)local_106,unaff_SS,0,0,0,0,(undefined2 *)0x0,0,
                            (uint *)0x0);
      if (CONCAT11(extraout_AH,cVar1) != 0) {
        _WSPRINTF(0x1008,local_506);
        FUN_1008_cdac(local_506,unaff_SS);
        return 0xfffe;
      }
    }
  }
  if ((param_1 != 0) && (param_2 != 0)) {
    param_3 = local_106;
    param_4 = unaff_SS;
  }
  LSTRCPY(unaff_CS,param_3,param_4);
  LSTRCPY(0x1098,param_5,param_6,local_306);
  FUN_1010_69b6(local_206,unaff_SS,0);
  FUN_1010_69b6(local_306,unaff_SS,0);
  if (DAT_1018_099e == 0) {
    if (DAT_1018_0ab6 == 0) {
      DAT_1018_067c = 1;
      FUN_1008_d4d6((char *)local_306,unaff_SS);
      _WSPRINTF(0x1008,local_706);
      LSTRCPY(0x1098,0xbdcc,0x1010,local_306);
      iVar2 = extraout_DX;
      FUN_1008_b590((byte *)local_306,unaff_SS,(byte *)local_306,unaff_SS);
      local_6 = FUN_1010_6674(local_306,unaff_SS,1,0);
      local_4 = iVar2;
      if ((local_6 == -1) && (iVar2 == -1)) {
        local_6 = FUN_1010_6674(local_306,unaff_SS,1,1);
        local_4 = iVar2;
      }
      else {
        FUN_1010_6806(local_6,iVar2,0,0,2);
      }
      if ((local_6 != -1) || (local_4 != -1)) {
        pcVar5 = local_706;
        uVar4 = unaff_SS;
        uVar3 = LSTRLEN(0x1010,pcVar5);
        FILEWRITE(uVar3,uVar4,pcVar5);
        FUN_1010_6982();
      }
    }
    else {
      WRITEPRIVATEPROFILESTRING(0x1010,0xbda0,0x1010,local_206,unaff_SS,local_306,unaff_SS,0xbdac);
    }
    FUN_1010_416a((char *)0xbab4,0x1010,local_706,unaff_SS);
    if (local_706[0] == 'S') {
      return 1;
    }
    if (local_706[0] == 'E') {
      return 1;
    }
    param_5 = 0x1010;
    unaff_SS = 0xbb02;
  }
  else {
    if (DAT_1018_048c == 0) {
      return 1;
    }
    _WOWCALLPROC32();
  }
  FUN_1010_41f6(0xbab4,0x1010,unaff_SS,param_5);
  return 1;
}


