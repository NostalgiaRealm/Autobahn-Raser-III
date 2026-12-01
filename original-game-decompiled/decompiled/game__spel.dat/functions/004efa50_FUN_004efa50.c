
/* ==== FUN_004efa50 @ 004efa50 ==== 
 * signature: bool __cdecl FUN_004efa50(int param_1, uint param_2)
 * body: 004efa50-004efa67
 */

bool __cdecl FUN_004efa50(int param_1,uint param_2)

{
  return *(byte *)(*(int *)(param_1 + 0xc) + 0x1c) == param_2;
}


