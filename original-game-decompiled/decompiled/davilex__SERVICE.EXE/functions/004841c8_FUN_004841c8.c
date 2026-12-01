
/* ==== FUN_004841c8 @ 004841c8 ==== 
 * signature: undefined __register FUN_004841c8(int param_1)
 * body: 004841c8-004841f0
 */

void FUN_004841c8(int param_1)

{
  byte bVar1;
  
  bVar1 = 0;
  do {
    FUN_004633c4((int *)(param_1 + 0x1a4 + (uint)bVar1 * 4));
    bVar1 = bVar1 + 1;
  } while (bVar1 != 6);
  return;
}


