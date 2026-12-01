
/* ==== FUN_00574d10 @ 00574d10 ==== 
 * signature: undefined __cdecl FUN_00574d10(int param_1)
 * body: 00574d10-00574d3a
 */

void __cdecl FUN_00574d10(int param_1)

{
  if (param_1 < 1) {
    DAT_0061c1d0 = 1;
    return;
  }
  DAT_0061c1d0 = 0x7ffffffe;
  if (param_1 < 0x7fffffff) {
    DAT_0061c1d0 = param_1;
  }
  return;
}


