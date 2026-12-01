
/* ==== FUN_005b8b92 @ 005b8b92 ==== 
 * signature: undefined __cdecl FUN_005b8b92(uint * param_1)
 * body: 005b8b92-005b8bbf
 */

void __cdecl FUN_005b8b92(uint *param_1)

{
  uint uVar1;
  uint uVar2;
  
  uVar1 = *param_1;
  uVar2 = param_1[1];
  *param_1 = uVar1 * 2;
  param_1[1] = uVar2 * 2 | uVar1 >> 0x1f;
  param_1[2] = param_1[2] << 1 | uVar2 >> 0x1f;
  return;
}


