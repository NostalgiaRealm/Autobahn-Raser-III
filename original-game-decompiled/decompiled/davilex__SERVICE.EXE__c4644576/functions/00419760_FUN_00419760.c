
/* ==== FUN_00419760 @ 00419760 ==== 
 * signature: undefined4 __register FUN_00419760(int param_1)
 * body: 00419760-0041976d
 */

undefined4 FUN_00419760(int param_1)

{
  if (*(int *)(param_1 + 0x10) != 0) {
    return *(undefined4 *)(*(int *)(param_1 + 0x10) + 8);
  }
  return 0;
}


