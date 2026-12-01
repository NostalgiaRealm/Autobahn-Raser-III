
/* ==== FUN_00474720 @ 00474720 ==== 
 * signature: undefined __cdecl FUN_00474720(undefined4 * param_1, int * param_2)
 * body: 00474720-00474772
 */

void __cdecl FUN_00474720(undefined4 *param_1,int *param_2)

{
  undefined4 uVar1;
  
  uVar1 = *(undefined4 *)
           (DAT_00795e80 + *(int *)(*param_2 * 0xf0 + 0x24 + DAT_00770c00) * 0xa9 + 0xa5);
  *param_1 = &PTR_FUN_005c9b50;
  param_1[2] = 2;
  param_1[4] = uVar1;
  return;
}


