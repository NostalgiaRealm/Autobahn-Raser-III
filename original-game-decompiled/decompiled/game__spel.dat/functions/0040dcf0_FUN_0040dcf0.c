
/* ==== FUN_0040dcf0 @ 0040dcf0 ==== 
 * signature: undefined __stdcall FUN_0040dcf0(void)
 * body: 0040dcf0-0040dd34
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0040dcf0(void)

{
  char cVar1;
  
  if (DAT_0062c89c != 0) {
    cVar1 = *(char *)(DAT_0062c89c + -1);
    if ((cVar1 == '\0') || (cVar1 == -1)) {
      FUN_00599079((LPVOID)(DAT_0062c89c + -1));
    }
    else {
      *(char *)(DAT_0062c89c + -1) = cVar1 + -1;
    }
  }
  DAT_0062c89c = 0;
  _DAT_0062c8a0 = 0;
  _DAT_0062c8a4 = 0;
  return;
}


