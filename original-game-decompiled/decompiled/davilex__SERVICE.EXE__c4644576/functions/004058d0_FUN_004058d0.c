
/* ==== FUN_004058d0 @ 004058d0 ==== 
 * signature: undefined4 __register FUN_004058d0(int param_1)
 * body: 004058d0-004058f1
 */

undefined4 FUN_004058d0(int param_1)

{
  if ((*(byte *)(param_1 + 1) & 0x20) == 0) {
    FUN_00402868(CONCAT31((int3)((uint)param_1 >> 8),0x13));
  }
  if ((*(byte *)(param_1 + 1) & 0x40) != 0) {
    return **(undefined4 **)(param_1 + 8);
  }
  return *(undefined4 *)(param_1 + 8);
}


