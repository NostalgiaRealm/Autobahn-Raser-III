
/* ==== FUN_1000_7fd0 @ 1000:7fd0 ==== 
 * signature: undefined __cdecl16near FUN_1000_7fd0(int param_1, int param_2)
 * body: 1000:7fd0-1000:80b6
 */

void __cdecl16near FUN_1000_7fd0(int param_1,int param_2)

{
  int iVar1;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  undefined1 local_80e [1024];
  undefined1 local_40e [1024];
  undefined2 local_e;
  undefined2 local_c;
  undefined2 local_a;
  undefined2 local_8;
  undefined2 local_6;
  undefined2 local_4;
  
  if (DAT_1008_07cc != 0) {
    if (param_2 != 0 || param_1 != 0) {
      _WSPRINTF();
      GETDLGITEMTEXT(0x11f0,0x400,local_80e,unaff_SS,0x3ef);
      unaff_CS = 0x11f0;
      iVar1 = LSTRCMP(0x11f0,local_40e,unaff_SS,local_80e);
      if (iVar1 != 0) {
        unaff_CS = 0x11f0;
        SETDLGITEMTEXT(0x11f0,local_40e,unaff_SS,0x3ef);
      }
    }
    GETDLGITEM(unaff_CS,0xef6);
    GETWINDOWRECT(0x11f0,&local_e,unaff_SS);
    local_6 = local_e;
    local_4 = local_c;
    SCREENTOCLIENT(0x11f0,&local_6,unaff_SS);
    local_e = local_6;
    local_c = local_4;
    local_6 = local_a;
    local_4 = local_8;
    SCREENTOCLIENT(0x11f0,&local_6,unaff_SS);
    local_a = local_6;
    local_8 = local_4;
    INVALIDATERECT(0x11f0,0,&local_e,unaff_SS,DAT_1008_07cc);
  }
  FUN_1000_80b8(1);
  return;
}


