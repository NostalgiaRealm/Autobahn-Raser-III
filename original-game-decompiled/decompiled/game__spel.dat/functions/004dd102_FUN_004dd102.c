
/* ==== FUN_004dd102 @ 004dd102 ==== 
 * signature: undefined __stdcall FUN_004dd102(void)
 * body: 004dd102-004dd11b
 */

void FUN_004dd102(void)

{
  int *piVar1;
  
  piVar1 = &DAT_0060a808;
  do {
    if (*piVar1 == 0) {
      return;
    }
    piVar1 = piVar1 + 4;
  } while ((int)piVar1 < 0x60a908);
  return;
}


