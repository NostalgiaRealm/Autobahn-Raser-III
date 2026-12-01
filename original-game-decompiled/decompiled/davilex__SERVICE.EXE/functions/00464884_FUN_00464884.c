
/* ==== FUN_00464884 @ 00464884 ==== 
 * signature: int __register FUN_00464884(int param_1)
 * body: 00464884-0046489d
 */

int FUN_00464884(int param_1)

{
  if ((0 < *(int *)(param_1 + 0xc)) && (0 < *(int *)(*(int *)(param_1 + 4) + 8))) {
    return *(int *)(param_1 + 0xc);
  }
  return *(int *)(*(int *)(param_1 + 4) + 8);
}


