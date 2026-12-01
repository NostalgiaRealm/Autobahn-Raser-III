
/* ==== FUN_0048e494 @ 0048e494 ==== 
 * signature: bool __register FUN_0048e494(int param_1)
 * body: 0048e494-0048e4b9
 */

bool FUN_0048e494(int param_1)

{
  byte bVar1;
  
  bVar1 = *(byte *)(param_1 + 0x2c);
  *(byte *)(param_1 + 0x2c) = *(byte *)(param_1 + 0x2c) | 2;
  return (bVar1 & 2) == 0;
}


