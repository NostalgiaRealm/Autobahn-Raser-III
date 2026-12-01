
/* ==== FUN_0059def6 @ 0059def6 ==== 
 * signature: undefined __cdecl FUN_0059def6(int param_1, uint param_2)
 * body: 0059def6-0059df0f
 */

void __cdecl FUN_0059def6(int param_1,uint param_2)

{
  *(uint *)(param_1 + 0xc) = ~param_2 & *(uint *)(param_1 + 0xc) | param_2 & 0x7fff;
  return;
}


