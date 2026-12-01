
/* ==== FUN_1000_273a @ 1000:273a ==== 
 * signature: undefined2 __cdecl16near FUN_1000_273a(undefined2 param_1)
 * body: 1000:273a-1000:27bd
 */

undefined2 __cdecl16near FUN_1000_273a(undefined2 param_1)

{
  undefined2 uVar1;
  undefined2 unaff_BP;
  undefined2 unaff_CS;
  
  DAT_1008_07ce = param_1;
  DAT_1008_03d6 =
       CREATEWINDOW(unaff_CS,0,0,param_1,0,0,0x1e0,0x280,0,0,0,0xcd,0xb7e6,0x1000,DAT_1008_009c,
                    DAT_1008_009e,unaff_BP);
  uVar1 = 0;
  if (DAT_1008_03d6 != 0) {
    if (DAT_1008_068c != 0 || DAT_1008_068a != 0) {
      SETWINDOWTEXT(0x11f0,DAT_1008_068a,DAT_1008_068c,DAT_1008_03d6);
    }
    if (((DAT_1008_06ba == 0) && (DAT_1008_06fc == 0)) && (DAT_1008_06a8 == 0)) {
      SHOWWINDOW(0x11f0,3);
    }
    UPDATEWINDOW(0x11f0,DAT_1008_03d6);
    uVar1 = 1;
  }
  return uVar1;
}


