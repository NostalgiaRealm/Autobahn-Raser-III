
/* ==== FUN_00476040 @ 00476040 ==== 
 * signature: undefined __cdecl FUN_00476040(undefined4 * param_1, int * param_2)
 * body: 00476040-00476071
 */

void __cdecl FUN_00476040(undefined4 *param_1,int *param_2)

{
  *(undefined4 *)(*param_2 * 0xf0 + 0x30 + DAT_00770c00) = 0xffffffff;
  *param_1 = &PTR_FUN_005c9b50;
  param_1[2] = 0;
  return;
}


