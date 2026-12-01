
/* ==== FUN_004a1758 @ 004a1758 ==== 
 * signature: undefined __register FUN_004a1758(int param_1)
 * body: 004a1758-004a176e
 */

void FUN_004a1758(int param_1)

{
  if (*(int *)(param_1 + 8) == 0) {
    FUN_004a1770(param_1,'\x01');
  }
  *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
  return;
}


