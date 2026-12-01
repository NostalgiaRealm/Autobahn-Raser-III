
/* ==== SEARCHDLG @ 1010:464a ==== 
 * signature: undefined2 __stdcall16far SEARCHDLG(void)
 * body: 1010:464a-1010:488f
 */

undefined2 __stdcall16far SEARCHDLG(void)

{
  undefined1 uVar1;
  undefined2 uVar2;
  int iVar3;
  int iVar4;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  int in_stack_0000000a;
  undefined2 in_stack_0000000c;
  undefined2 uVar5;
  undefined1 *puVar6;
  undefined1 local_60 [32];
  undefined1 local_40 [32];
  int local_20;
  int local_1e;
  int local_1a;
  undefined1 local_18 [2];
  int local_16;
  int local_14;
  int local_12;
  int local_10 [2];
  int local_c;
  int local_a;
  undefined2 local_8;
  int local_6;
  undefined2 local_4;
  
  if (in_stack_0000000a == 0xf) {
    uVar1 = BEGINPAINT(unaff_CS,(char)local_40,unaff_SS,in_stack_0000000c);
    uVar2 = DAT_1018_0af8;
    iVar4 = LOADICON(0x1098,0x6c,0);
    if (iVar4 != 0) {
      GETCLIENTRECT(0x1098,local_18,(char)unaff_SS);
      iVar3 = ((local_12 - local_16) + -0x20) / 2;
      DRAWICON(0x1098,iVar4,iVar3,iVar3);
      DESTROYICON(0x1098,iVar4,uVar1,in_stack_0000000c,uVar2);
    }
    ENDPAINT(0x1098,local_40,unaff_SS);
LAB_1010_4887:
    uVar2 = 0;
  }
  else {
    if (in_stack_0000000a == 0x110) {
      FUN_1010_76c8(in_stack_0000000c,(int *)0x0);
      GETDLGITEM(0x10,0x3ed);
      local_4 = GETDC(0x98);
      local_6 = SENDMESSAGE(0x1098,0,0,0,0x31);
      if (local_6 != 0) {
        local_8 = SELECTOBJECT(0x1098,local_6);
        puVar6 = (undefined1 *)&DAT_1018_10be;
        uVar5 = 0x1018;
        uVar2 = LSTRLEN(0x1098,(undefined1 *)&DAT_1018_10be);
        GETTEXTEXTENTPOINT(0x1098,local_10,unaff_SS,uVar2,uVar5,puVar6);
        GETCLIENTRECT(0x1098,local_18,unaff_SS);
        GETWINDOWRECT(0x1098,&local_20,unaff_SS);
        local_c = local_20;
        local_a = local_1e;
        SCREENTOCLIENT(0x1098,&local_c,unaff_SS);
        local_14 = (local_c - local_16) + local_10[0] + local_12 + -0x20;
        SETWINDOWPOS(0x1098,6,local_12,local_14,0,0,0);
        SETWINDOWPOS(0x1098,6,local_1a - local_1e,local_14,0,0,0);
        SELECTOBJECT(0x1098,local_8);
      }
      RELEASEDC(0x1098,local_4);
      FUN_1010_49d4(in_stack_0000000c,'\0',0);
      SETDLGITEMTEXT(0x1010,(undefined1 *)&DAT_1018_10be,0x1018,0x3ed);
      SETTIMER(0x1098,0,0,0xfa,0xef1);
    }
    else if (in_stack_0000000a != 0x111) {
      if (in_stack_0000000a == 0x113) {
        uVar2 = 0x1098;
        KILLTIMER((char)unaff_CS,0xef1);
        DAT_1018_0fbe = '\0';
        if (DAT_1018_098e == '\x02') {
          uVar2 = 0x1008;
          FUN_1008_6e06();
        }
        else if (DAT_1018_098e == '\x01') {
          uVar2 = 0x1010;
          FUN_1010_4da8(0xebe,0x1018,&DAT_1018_0fbe);
        }
        else {
          iVar4 = 0x41;
          while ((iVar4 < 0x5b && (DAT_1018_0fbe == '\0'))) {
            iVar3 = FUN_1010_5dfa(iVar4 - 0x41);
            if (((iVar3 == 3) && ((DAT_1018_0afc & 2) == 0)) ||
               ((iVar3 = FUN_1010_5dfa(iVar4 - 0x41), iVar3 == 4 && ((DAT_1018_0afc & 6) != 0)))) {
              _WSPRINTF(0x1010,local_60);
              FUN_1010_4890(local_60,unaff_SS,0xebe,0x1018,1,'\0');
            }
            uVar2 = 0x1010;
            iVar4 = iVar4 + 1;
          }
        }
        ENDDIALOG(uVar2,1);
      }
      goto LAB_1010_4887;
    }
    uVar2 = 1;
  }
  return uVar2;
}


