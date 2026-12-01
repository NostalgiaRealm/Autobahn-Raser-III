
/* ==== FUN_004ebf60 @ 004ebf60 ==== 
 * signature: undefined __stdcall FUN_004ebf60(void)
 * body: 004ebf60-004ebf9c
 */

void FUN_004ebf60(void)

{
  int iVar1;
  
  if ((DAT_007a60b0 != 0) && (DAT_007a60a8 != 0)) {
    if (DAT_0060ddc0 == 2) {
      iVar1 = FUN_004ecf10();
      FUN_004ec6d0(iVar1);
    }
    ShowCursor(0);
    DAT_007a60b0 = 0;
  }
  return;
}


