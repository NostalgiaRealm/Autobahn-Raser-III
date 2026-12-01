
/* ==== CTL3DUNSUBCLASSCTL @ 1008:0b2e ==== 
 * signature: undefined2 __stdcall16far CTL3DUNSUBCLASSCTL(int param_1)
 * body: 1008:0b2e-1008:0cb3
 */

undefined2 __stdcall16far CTL3DUNSUBCLASSCTL(int param_1)

{
  undefined2 uVar1;
  undefined2 unaff_CS;
  code *pcVar2;
  ulong uVar3;
  int local_c;
  int local_a;
  
  if (DAT_1018_0170 == 0) {
    uVar1 = 0;
  }
  else {
    pcVar2 = (code *)GETWINDOWLONG(unaff_CS,0xfffc);
    for (local_c = 0; local_c < 6; local_c = local_c + 1) {
      if (pcVar2 == (code *)CONCAT22(*(undefined2 *)(local_c * 0x18 + 0x374),
                                     (code *)*(undefined2 *)(local_c * 0x18 + 0x372))) {
        uVar3 = FUN_1008_0128(param_1,local_c);
        REMOVEPROP(0x1030,DAT_1018_0178,0);
        REMOVEPROP(0x1030,DAT_1018_0176,0);
        SETWINDOWLONG(0x1030,uVar3,0xfffc);
        pcVar2 = (code *)0x0;
        local_c = 0x10;
      }
    }
    if (local_c == 6) {
      if (pcVar2 == CTL3DDLGPROC) {
        uVar3 = FUN_1008_0128(param_1,6);
        REMOVEPROP(0x1030,DAT_1018_0178,0);
        REMOVEPROP(0x1030,DAT_1018_0176,0);
        SETWINDOWLONG(0x1030,uVar3,0xfffc);
      }
      else {
        SETPROP(0x1030,1,DAT_1018_017a,0);
      }
    }
    local_a = GETWINDOW(0x1030,5);
    while (local_a != 0) {
      CTL3DUNSUBCLASSCTL(local_a);
      local_a = GETWINDOW(0x1008,2);
    }
    uVar1 = 1;
  }
  return uVar1;
}


