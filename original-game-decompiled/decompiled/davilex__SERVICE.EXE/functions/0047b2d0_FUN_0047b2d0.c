
/* ==== FUN_0047b2d0 @ 0047b2d0 ==== 
 * signature: undefined4 __register FUN_0047b2d0(int param_1)
 * body: 0047b2d0-0047b2e7
 */

undefined4 FUN_0047b2d0(int param_1)

{
  byte *pbVar1;
  
  for (pbVar1 = *(byte **)(param_1 + 0xc); (*pbVar1 != 0 && (*pbVar1 < 0x21)); pbVar1 = pbVar1 + 1)
  {
  }
  return CONCAT31((int3)((uint)pbVar1 >> 8),*pbVar1 == 0x28);
}


