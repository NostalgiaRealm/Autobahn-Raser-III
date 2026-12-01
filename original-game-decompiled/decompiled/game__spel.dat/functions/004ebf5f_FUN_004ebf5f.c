
/* ==== FUN_004ebf5f @ 004ebf5f ==== 
 * signature: undefined __stdcall FUN_004ebf5f(void)
 * body: 004ebf5f-004ebf5f
 */

void FUN_004ebf5f(void)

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


