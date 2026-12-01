
/* ==== FUN_004e8bd0 @ 004e8bd0 ==== 
 * signature: undefined4 __stdcall FUN_004e8bd0(void)
 * body: 004e8bd0-004e8bec
 */

undefined4 FUN_004e8bd0(void)

{
  int *piVar1;
  
  piVar1 = &DAT_006096e8;
  do {
    if (*piVar1 == 0) {
      return 1;
    }
    piVar1 = piVar1 + 5;
  } while ((int)piVar1 < 0x609878);
  return 0;
}


