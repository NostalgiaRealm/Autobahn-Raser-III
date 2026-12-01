
/* ==== FUN_004aeb10 @ 004aeb10 ==== 
 * signature: undefined __register FUN_004aeb10(int param_1)
 * body: 004aeb10-004aeb34
 */

void FUN_004aeb10(int param_1)

{
  if (*(HACCEL *)(param_1 + 0x22c) != (HACCEL)0x0) {
    DestroyAcceleratorTable(*(HACCEL *)(param_1 + 0x22c));
    *(undefined4 *)(param_1 + 0x22c) = 0;
    *(undefined4 *)(param_1 + 0x230) = 0;
  }
  return;
}


