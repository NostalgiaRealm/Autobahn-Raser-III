
/* ==== FUN_1000_80b8 @ 1000:80b8 ==== 
 * signature: undefined __cdecl16near FUN_1000_80b8(int param_1)
 * body: 1000:80b8-1000:8127
 */

void __cdecl16near FUN_1000_80b8(int param_1)

{
  int iVar1;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  undefined1 local_14 [18];
  
  if (param_1 == 0) {
    DAT_1008_06fa = 0;
  }
  else {
    DAT_1008_06fa = 1;
    SETTIMER(unaff_CS,0,0,param_1,0x206a);
    unaff_CS = 0x11f0;
  }
  do {
    while( true ) {
      iVar1 = PEEKMESSAGE(unaff_CS,1,0,0,0,local_14,unaff_SS);
      if (iVar1 == 0) break;
      TRANSLATEMESSAGE(0x11f0,local_14);
      unaff_CS = 0x11f0;
      DISPATCHMESSAGE(0x11f0,local_14);
    }
    unaff_CS = 0x11f0;
  } while (DAT_1008_06fa != 0);
  if (param_1 != 0) {
    KILLTIMER(0x11f0,0x206a);
  }
  return;
}


