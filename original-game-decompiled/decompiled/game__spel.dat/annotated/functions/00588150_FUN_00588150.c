
/* ==== FUN_00588150 @ 00588150 ==== 
 * signature: undefined __cdecl FUN_00588150(int * param_1)
 * body: 00588150-00588166
 */

void __cdecl FUN_00588150(int *param_1)

{
  *(uint *)(*param_1 + 0x14) = *(uint *)(*param_1 + 0x14) ^ 0x100;
  FUN_00587df0(param_1);
  return;
}


