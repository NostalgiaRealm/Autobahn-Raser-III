
/* ==== FUN_0040e346 @ 0040e346 ==== 
 * signature: int * __cdecl FUN_0040e346(int param_1)
 * body: 0040e346-0040e388
 */

int * __cdecl FUN_0040e346(int param_1)

{
  int *piVar1;
  
  piVar1 = &DAT_004132b0;
  if (DAT_004132b0 != param_1) {
    do {
      piVar1 = piVar1 + 3;
      if (&DAT_004132b0 + DAT_00413330 * 3 <= piVar1) break;
    } while (*piVar1 != param_1);
  }
  if ((&DAT_004132b0 + DAT_00413330 * 3 <= piVar1) || (*piVar1 != param_1)) {
    piVar1 = (int *)0x0;
  }
  return piVar1;
}


