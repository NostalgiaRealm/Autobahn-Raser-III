
/* ==== COPYDLG @ 1008:2450 ==== 
 * signature: undefined2 __stdcall16far COPYDLG(void)
 * body: 1008:2450-1008:26de
 */

/* WARNING: Restarted to delay deadcode elimination for space: ram */

undefined2 __stdcall16far COPYDLG(void)

{
  int iVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  long lVar4;
  undefined4 uVar5;
  int in_stack_0000000a;
  int in_stack_0000000c;
  undefined1 local_50 [32];
  int local_30;
  int iStack_2e;
  int local_2c;
  int iStack_2a;
  undefined1 local_28 [8];
  int local_20;
  int local_1e;
  int local_1c;
  int local_1a;
  uint local_18;
  int local_16;
  uint local_14;
  uint local_12;
  int local_10;
  int local_e;
  undefined2 local_c;
  undefined2 local_a;
  int local_8;
  uint local_6;
  undefined2 local_4;
  
  if (in_stack_0000000a == 0xf) {
    local_4 = BEGINPAINT(unaff_CS,local_50,unaff_SS,in_stack_0000000c);
    local_6 = DAT_1018_0ab8 - DAT_1018_0abc;
    local_8 = DAT_1018_0aba - DAT_1018_0abe;
    FUN_1010_891c((uint *)CONCAT22(unaff_SS,&local_18),(uint *)CONCAT22(unaff_SS,&local_14));
    lVar4 = FUN_1000_0af6(local_6,0,local_18,local_16);
    uVar5 = FUN_1000_0bd4((uint)lVar4,(uint)((ulong)lVar4 >> 0x10),local_14,local_12);
    local_20 = DAT_1018_0abc;
    local_1c = (int)uVar5 + DAT_1018_0abc;
    local_1e = DAT_1018_0abe;
    local_1a = DAT_1018_0aba;
    _WSPRINTF(0x1000,local_28);
    uVar2 = unaff_SS;
    local_a = LSTRLEN(0x1098,local_28);
    GETTEXTEXTENTPOINT(0x1098,&local_10,unaff_SS,local_a,uVar2);
    SETBKCOLOR(0x1098,0,0x7f);
    SETTEXTCOLOR(0x1098,DAT_1018_0014,DAT_1018_0016);
    EXTTEXTOUT(0x1098,0,0,local_a,local_28,unaff_SS,&local_20,unaff_SS,6,
               ((uint)(local_8 - local_e) >> 1) + DAT_1018_0abe,
               (local_6 - local_10 >> 1) + DAT_1018_0abc);
    SETBKCOLOR(0x1098,DAT_1018_0014,DAT_1018_0016);
    SETTEXTCOLOR(0x1098,0,0x7f);
    iStack_2e = local_1e;
    iStack_2a = local_1a;
    local_30 = local_1c + 1;
    local_2c = DAT_1018_0ab8;
    EXTTEXTOUT(0x1098,0,0,local_a,local_28,unaff_SS,&local_30,unaff_SS,6,
               ((uint)(local_8 - local_e) >> 1) + DAT_1018_0abe,
               (local_6 - local_10 >> 1) + DAT_1018_0abc);
    local_c = GETSTOCKOBJECT(0x1098,4);
    if (DAT_1018_1226 == 0 && DAT_1018_1224 == 0) {
      local_20 = local_20 + -1;
      local_1c = local_2c + 1;
      local_1e = local_1e + -1;
      local_1a = local_1a + 1;
      FRAMERECT(0x1098,local_c,&local_20,unaff_SS);
    }
    ENDPAINT(0x1098,local_50,unaff_SS);
  }
  else {
    if (in_stack_0000000a == 0x110) {
      FUN_1010_76c8(in_stack_0000000c,(int *)0x0);
      uVar2 = (undefined2)((ulong)DAT_1018_05b4 >> 0x10);
      SETWINDOWTEXT(0x1010,*(undefined2 *)((int)DAT_1018_05b4 + 0x74),
                    *(undefined2 *)((int)DAT_1018_05b4 + 0x76));
      uVar2 = GETDLGITEM(0x1098,2);
      uVar3 = (undefined2)((ulong)DAT_1018_05b4 >> 0x10);
      SETWINDOWTEXT(0x1098,*(undefined2 *)((int)DAT_1018_05b4 + 0x70),
                    *(undefined2 *)((int)DAT_1018_05b4 + 0x72),uVar2);
      iVar1 = GETDLGITEM(0x1098,0xef6);
      if (iVar1 != 0) {
        GETWINDOWRECT(0x1098,&local_20,unaff_SS);
        DAT_1018_0abc = local_20 + 1;
        DAT_1018_0abe = local_1e + 1;
        SCREENTOCLIENT(0x1098,0xabc,0x1018);
        DAT_1018_0ab8 = local_1c + -1;
        DAT_1018_0aba = local_1a + -1;
        SCREENTOCLIENT(0x1098,0xab8,0x1018);
      }
      if ((DAT_1018_1226 == 0 && DAT_1018_1224 == 0) && (iVar1 != 0)) {
        SHOWWINDOW(0x1098,0);
      }
      return 1;
    }
    if (((in_stack_0000000a == 0x111) && (DAT_1018_11c4 == in_stack_0000000c)) &&
       (iVar1 = FUN_1008_dad2(in_stack_0000000c), iVar1 != 0)) {
      *(undefined2 *)((int)DAT_1018_05bc + 0x16) = 1;
    }
  }
  return 0;
}


