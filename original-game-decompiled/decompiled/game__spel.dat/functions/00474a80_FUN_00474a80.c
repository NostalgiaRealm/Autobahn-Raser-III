
/* ==== FUN_00474a80 @ 00474a80 ==== 
 * signature: undefined __cdecl FUN_00474a80(undefined4 * param_1, int * param_2)
 * body: 00474a80-00474ab7
 */

void __cdecl FUN_00474a80(undefined4 *param_1,int *param_2)

{
  undefined4 uVar1;
  
  uVar1 = *(undefined4 *)(*param_2 * 0xf0 + 0x54 + DAT_00770c00);
  *param_1 = &PTR_FUN_005c9b50;
  param_1[2] = 2;
  param_1[4] = uVar1;
  return;
}


