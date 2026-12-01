
/* ==== FUN_004f05a0 @ 004f05a0 ==== 
 * signature: bool __cdecl FUN_004f05a0(int param_1, uint param_2)
 * body: 004f05a0-004f05b7
 */

bool __cdecl FUN_004f05a0(int param_1,uint param_2)

{
  return *(byte *)(*(int *)(param_1 + 0xc) + 0xc) == param_2;
}


