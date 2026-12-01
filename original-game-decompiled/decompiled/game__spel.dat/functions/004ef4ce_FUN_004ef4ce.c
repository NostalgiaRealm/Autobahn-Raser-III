
/* ==== FUN_004ef4ce @ 004ef4ce ==== 
 * signature: bool __cdecl FUN_004ef4ce(int param_1, uint param_2)
 * body: 004ef4ce-004ef4e7
 */

bool __cdecl FUN_004ef4ce(int param_1,uint param_2)

{
  return *(byte *)(*(int *)(param_1 + 0xc) + 0xc) == param_2;
}


