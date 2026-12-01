
/* ==== FUN_00474420 @ 00474420 ==== 
 * signature: undefined __cdecl FUN_00474420(undefined4 * param_1, int param_2)
 * body: 00474420-00474447
 */

void __cdecl FUN_00474420(undefined4 *param_1,int param_2)

{
  byte bVar1;
  
  bVar1 = *(byte *)(param_2 + 1);
  *param_1 = &PTR_FUN_005c9b50;
  param_1[2] = 2;
  param_1[4] = (uint)bVar1;
  return;
}


