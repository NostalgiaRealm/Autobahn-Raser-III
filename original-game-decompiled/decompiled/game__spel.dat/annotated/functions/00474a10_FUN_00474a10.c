
/* ==== FUN_00474a10 @ 00474a10 ==== 
 * signature: undefined __cdecl FUN_00474a10(undefined4 * param_1, int * param_2)
 * body: 00474a10-00474a4a
 */

void __cdecl FUN_00474a10(undefined4 *param_1,int *param_2)

{
  *(double *)(param_1 + 4) = (double)*(float *)(*param_2 * 0xf0 + 0xb8 + DAT_00770c00);
  *param_1 = &PTR_FUN_005c9b50;
  param_1[2] = 1;
  return;
}


