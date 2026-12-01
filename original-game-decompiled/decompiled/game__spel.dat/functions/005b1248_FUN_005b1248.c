
/* ==== FUN_005b1248 @ 005b1248 ==== 
 * signature: int * __cdecl FUN_005b1248(int param_1)
 * body: 005b1248-005b128a
 */

int * __cdecl FUN_005b1248(int param_1)

{
  int *piVar1;
  
  piVar1 = &DAT_006237f0;
  if (DAT_006237f0 != param_1) {
    do {
      piVar1 = piVar1 + 3;
      if (&DAT_006237f0 + DAT_00623870 * 3 <= piVar1) break;
    } while (*piVar1 != param_1);
  }
  if ((&DAT_006237f0 + DAT_00623870 * 3 <= piVar1) || (*piVar1 != param_1)) {
    piVar1 = (int *)0x0;
  }
  return piVar1;
}


