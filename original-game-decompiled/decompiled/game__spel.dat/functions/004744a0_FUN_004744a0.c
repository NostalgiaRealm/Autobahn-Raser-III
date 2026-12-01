
/* ==== FUN_004744a0 @ 004744a0 ==== 
 * signature: undefined __cdecl FUN_004744a0(uint * param_1, int param_2)
 * body: 004744a0-004744b9
 */

void __cdecl FUN_004744a0(uint *param_1,int param_2)

{
  *param_1 = (*(uint *)(param_2 + 0x10) ^ *param_1) & 0xff ^ *param_1;
  return;
}


