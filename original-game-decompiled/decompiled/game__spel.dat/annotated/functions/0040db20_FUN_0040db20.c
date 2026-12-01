
/* ==== FUN_0040db20 @ 0040db20 ==== 
 * signature: int __cdecl FUN_0040db20(int param_1)
 * body: 0040db20-0040db45
 */

int __cdecl FUN_0040db20(int param_1)

{
  int iVar1;
  int *piVar2;
  
  if (-1 < param_1) {
    iVar1 = 0;
    piVar2 = &DAT_00629798;
    do {
      if (*piVar2 == param_1) {
        return iVar1;
      }
      piVar2 = piVar2 + 0xa5;
      iVar1 = iVar1 + 1;
    } while ((int)piVar2 < 0x62c894);
  }
  return -1;
}


