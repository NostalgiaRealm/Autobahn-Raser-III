
/* ==== FUN_0046a378 @ 0046a378 ==== 
 * signature: undefined __register FUN_0046a378(int * param_1, char param_2)
 * body: 0046a378-0046a398
 */

void FUN_0046a378(int *param_1,char param_2)

{
  if (param_2 != *(char *)((int)param_1 + 0x8d)) {
    *(char *)((int)param_1 + 0x8d) = param_2;
    *(undefined1 *)((int)param_1 + 0x92) = 0;
    (**(code **)(*param_1 + 0x5c))(param_1,6,0);
  }
  return;
}


