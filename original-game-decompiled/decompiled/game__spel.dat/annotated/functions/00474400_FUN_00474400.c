
/* ==== FUN_00474400 @ 00474400 ==== 
 * signature: undefined __cdecl FUN_00474400(uint * param_1, int param_2)
 * body: 00474400-0047441c
 */

void __cdecl FUN_00474400(uint *param_1,int param_2)

{
  *param_1 = (uint)*(byte *)(param_2 + 0x12) << 0x10 | *param_1 & 0xff00ffff;
  return;
}


