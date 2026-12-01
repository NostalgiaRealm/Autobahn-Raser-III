
/* ==== FUN_004227c5 @ 004227c5 ==== 
 * signature: undefined4 __cdecl FUN_004227c5(int param_1)
 * body: 004227c5-004227eb
 */

undefined4 __cdecl FUN_004227c5(int param_1)

{
  if ((7 < param_1) && (param_1 < 0)) {
    return 0xffffffff;
  }
  return (&DAT_0062e0e0)[param_1 * 6];
}


