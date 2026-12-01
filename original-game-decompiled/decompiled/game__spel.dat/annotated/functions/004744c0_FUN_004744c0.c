
/* ==== FUN_004744c0 @ 004744c0 ==== 
 * signature: undefined __cdecl FUN_004744c0(undefined4 * param_1, uint * param_2)
 * body: 004744c0-004744e7
 */

void __cdecl FUN_004744c0(undefined4 *param_1,uint *param_2)

{
  uint uVar1;
  
  uVar1 = *param_2;
  *param_1 = &PTR_FUN_005c9b50;
  param_1[2] = 2;
  param_1[4] = uVar1 >> 0x18;
  return;
}


