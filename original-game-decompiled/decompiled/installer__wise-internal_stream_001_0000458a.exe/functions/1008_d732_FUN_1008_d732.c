
/* ==== FUN_1008_d732 @ 1008:d732 ==== 
 * signature: undefined __cdecl16far FUN_1008_d732(void)
 * body: 1008:d732-1008:d77f
 */

void __cdecl16far FUN_1008_d732(void)

{
  undefined2 unaff_CS;
  undefined2 uVar1;
  
  DAT_1018_04f4 = 0;
  if (DAT_1018_0ab0 == 0 && DAT_1018_0aae == (code *)0x0) {
    if (DAT_1018_11c4 == 0) {
      DAT_1018_04f4 = 0;
      DAT_1018_11c4 = 0;
      return;
    }
    uVar1 = DAT_1018_0482;
    ENABLEWINDOW(unaff_CS,1);
    DESTROYWINDOW(0x1098,DAT_1018_11c4,uVar1);
  }
  else {
    (*DAT_1018_0aae)();
  }
  UPDATESCREEN(0);
  DAT_1018_11c4 = 0;
  return;
}


