
/* ==== FUN_00469c18 @ 00469c18 ==== 
 * signature: int __register FUN_00469c18(int param_1)
 * body: 00469c18-00469c31
 */

int FUN_00469c18(int param_1)

{
  if ((0 < *(int *)(param_1 + 0xc)) && (0 < *(int *)(*(int *)(param_1 + 4) + 8))) {
    return *(int *)(param_1 + 0xc);
  }
  return *(int *)(*(int *)(param_1 + 4) + 8);
}


