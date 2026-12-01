
/* ==== FUN_0047ea70 @ 0047ea70 ==== 
 * signature: undefined4 __register FUN_0047ea70(int param_1)
 * body: 0047ea70-0047ea87
 */

undefined4 FUN_0047ea70(int param_1)

{
  byte *pbVar1;
  
  for (pbVar1 = *(byte **)(param_1 + 0x30); (*pbVar1 != 0 && (*pbVar1 < 0x21)); pbVar1 = pbVar1 + 1)
  {
  }
  return CONCAT31((int3)((uint)pbVar1 >> 8),*pbVar1 == 0x28);
}


