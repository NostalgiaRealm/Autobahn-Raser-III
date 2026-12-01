
/* ==== FUN_00585900 @ 00585900 ==== 
 * signature: int __cdecl FUN_00585900(int param_1)
 * body: 00585900-00585923
 */

int __cdecl FUN_00585900(int param_1)

{
  uint uVar1;
  
  uVar1 = *(int *)(param_1 + 0xc) * 0x4b ^ *(uint *)(param_1 + 8);
  return ((int)uVar1 >> 8) * 0x3ff + uVar1;
}


