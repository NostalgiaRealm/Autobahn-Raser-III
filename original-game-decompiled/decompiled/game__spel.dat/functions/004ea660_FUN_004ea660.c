
/* ==== FUN_004ea660 @ 004ea660 ==== 
 * signature: int __stdcall FUN_004ea660(void)
 * body: 004ea660-004ea6b0
 */

int FUN_004ea660(void)

{
  int iVar1;
  int *piVar2;
  
  if (DAT_007a5e30 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d____trying_to_reference_uni_0060d728);
  }
  iVar1 = 0;
  if (0 < DAT_007a5e2c) {
    piVar2 = (int *)(DAT_007a5e28 + 8);
    do {
      if (((piVar2[-2] == -1) && (piVar2[-1] == -1)) && (*piVar2 == 0)) {
        return iVar1;
      }
      iVar1 = iVar1 + 1;
      piVar2 = piVar2 + 3;
    } while (iVar1 < DAT_007a5e2c);
  }
  return -1;
}


