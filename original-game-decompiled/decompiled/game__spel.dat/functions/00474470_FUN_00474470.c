
/* ==== FUN_00474470 @ 00474470 ==== 
 * signature: undefined __cdecl FUN_00474470(undefined4 * param_1, uint * param_2)
 * body: 00474470-0047449a
 */

void __cdecl FUN_00474470(undefined4 *param_1,uint *param_2)

{
  uint uVar1;
  
  uVar1 = *param_2;
  *param_1 = &PTR_FUN_005c9b50;
  param_1[2] = 2;
  param_1[4] = uVar1 & 0xff;
  return;
}


