
/* ==== FUN_004f0210 @ 004f0210 ==== 
 * signature: bool __cdecl FUN_004f0210(int param_1, uint param_2)
 * body: 004f0210-004f0227
 */

bool __cdecl FUN_004f0210(int param_1,uint param_2)

{
  return *(byte *)(*(int *)(param_1 + 0xc) + 0x10) == param_2;
}


