
/* ==== FUN_004aa3dc @ 004aa3dc ==== 
 * signature: undefined __register FUN_004aa3dc(int param_1)
 * body: 004aa3dc-004aa3f2
 */

void FUN_004aa3dc(int param_1)

{
  if (*(int *)(param_1 + 8) == 0) {
    FUN_004aa3f4(param_1,'\x01');
  }
  *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
  return;
}


