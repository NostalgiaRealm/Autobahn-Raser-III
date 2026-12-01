
/* ==== FUN_004012c0 @ 004012c0 ==== 
 * signature: undefined __register FUN_004012c0(int param_1)
 * body: 004012c0-004012c5
 */

void FUN_004012c0(int param_1)

{
  *(int *)param_1 = param_1;
  *(int *)(param_1 + 4) = param_1;
  return;
}


