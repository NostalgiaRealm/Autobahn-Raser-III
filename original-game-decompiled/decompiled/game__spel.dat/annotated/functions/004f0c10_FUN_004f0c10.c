
/* ==== FUN_004f0c10 @ 004f0c10 ==== 
 * signature: bool __cdecl FUN_004f0c10(int param_1, uint param_2)
 * body: 004f0c10-004f0c27
 */

bool __cdecl FUN_004f0c10(int param_1,uint param_2)

{
  return *(byte *)(*(int *)(param_1 + 0xc) + 0xc) == param_2;
}


