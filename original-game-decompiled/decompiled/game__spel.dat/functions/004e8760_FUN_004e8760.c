
/* ==== FUN_004e8760 @ 004e8760 ==== 
 * signature: int __stdcall FUN_004e8760(void)
 * body: 004e8760-004e87a6
 */

int FUN_004e8760(void)

{
  int iVar1;
  int *piVar2;
  
  if (DAT_0079bb84 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s_s__d____error_attempting_to_find_0060cc04);
  }
  iVar1 = 0;
  if (0 < DAT_0079bb34) {
    piVar2 = (int *)(DAT_0079bb30 + 4);
    do {
      if (*piVar2 == 3) {
        return iVar1 + 0x41;
      }
      iVar1 = iVar1 + 1;
      piVar2 = piVar2 + 2;
    } while (iVar1 < DAT_0079bb34);
  }
  return -1;
}


