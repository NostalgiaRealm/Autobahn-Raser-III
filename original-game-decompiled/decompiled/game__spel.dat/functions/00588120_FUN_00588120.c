
/* ==== FUN_00588120 @ 00588120 ==== 
 * signature: undefined __cdecl FUN_00588120(int * param_1)
 * body: 00588120-00588140
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl FUN_00588120(int *param_1)

{
  _DAT_00000000 = 0;
  *(uint *)(*param_1 + 0x14) = *(uint *)(*param_1 + 0x14) ^ 0x100;
  FUN_00587fc0(param_1);
  return;
}


