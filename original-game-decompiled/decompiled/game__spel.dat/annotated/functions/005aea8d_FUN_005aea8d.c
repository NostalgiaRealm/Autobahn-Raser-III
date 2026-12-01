
/* ==== FUN_005aea8d @ 005aea8d ==== 
 * signature: undefined4 __cdecl FUN_005aea8d(int * param_1)
 * body: 005aea8d-005aea9a
 */

undefined4 __cdecl FUN_005aea8d(int *param_1)

{
  *param_1 = *param_1 + 4;
  return CONCAT22((short)((uint)*param_1 >> 0x10),*(undefined2 *)(*param_1 + -4));
}


