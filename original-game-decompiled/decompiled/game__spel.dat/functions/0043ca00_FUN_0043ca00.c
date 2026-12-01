
/* ==== FUN_0043ca00 @ 0043ca00 ==== 
 * signature: int __stdcall FUN_0043ca00(void)
 * body: 0043ca00-0043ca24
 */

int FUN_0043ca00(void)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = 0;
  if (0 < DAT_0076ceb8) {
    piVar2 = &DAT_00764cc0;
    do {
      if (*piVar2 == 1) {
        return iVar1;
      }
      iVar1 = iVar1 + 1;
      piVar2 = piVar2 + 0xd0;
    } while (iVar1 < DAT_0076ceb8);
  }
  return -1;
}


