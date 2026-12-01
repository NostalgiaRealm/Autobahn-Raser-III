
/* ==== FUN_00405798 @ 00405798 ==== 
 * signature: undefined4 __register FUN_00405798(int param_1)
 * body: 00405798-004057b9
 */

undefined4 FUN_00405798(int param_1)

{
  if ((*(byte *)(param_1 + 1) & 0x20) == 0) {
    FUN_00402890(CONCAT31((int3)((uint)param_1 >> 8),0x13));
  }
  if ((*(byte *)(param_1 + 1) & 0x40) != 0) {
    return **(undefined4 **)(param_1 + 8);
  }
  return *(undefined4 *)(param_1 + 8);
}


