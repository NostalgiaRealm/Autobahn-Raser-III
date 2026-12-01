
/* ==== FUN_004485d8 @ 004485d8 ==== 
 * signature: uint __register FUN_004485d8(int param_1)
 * body: 004485d8-004485dd
 */

uint FUN_004485d8(int param_1)

{
  return CONCAT31((int3)((uint)param_1 >> 8),*(undefined1 *)(param_1 + 0x4e)) ^ 1;
}


