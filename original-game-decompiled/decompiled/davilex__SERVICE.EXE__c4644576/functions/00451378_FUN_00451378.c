
/* ==== FUN_00451378 @ 00451378 ==== 
 * signature: undefined __register FUN_00451378(int param_1)
 * body: 00451378-0045139e
 */

void FUN_00451378(int param_1)

{
  if (*(int *)(param_1 + 0x50) != 0) {
    FUN_0045133c(param_1);
    *(undefined4 *)(param_1 + 0x50) = 0;
    *(undefined1 *)(param_1 + 0x48) = 0;
    FUN_0044f324();
    FUN_004511dc(param_1);
  }
  return;
}


