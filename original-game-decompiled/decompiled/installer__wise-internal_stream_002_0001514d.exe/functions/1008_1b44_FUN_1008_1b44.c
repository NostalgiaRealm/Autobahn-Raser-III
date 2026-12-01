
/* ==== FUN_1008_1b44 @ 1008:1b44 ==== 
 * signature: undefined2 __cdecl16near FUN_1008_1b44(void)
 * body: 1008:1b44-1008:1bb6
 */

undefined2 __cdecl16near FUN_1008_1b44(void)

{
  uint uVar1;
  undefined2 uVar2;
  undefined2 unaff_CS;
  int in_stack_0000000a;
  
  if (DAT_1018_0180 < 0x35f) {
    if (in_stack_0000000a == 1) {
      uVar1 = GETWINDOWLONG(unaff_CS,0xfff0);
      if (((uVar1 & 3) == 2) || ((uVar1 & 3) == 3)) {
        uVar2 = 0;
      }
      else {
        uVar2 = 1;
      }
    }
    else {
      uVar2 = 1;
    }
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}


