
/* ==== FUN_00471af4 @ 00471af4 ==== 
 * signature: undefined __register FUN_00471af4(int * param_1, char param_2)
 * body: 00471af4-00471b1d
 */

void FUN_00471af4(int *param_1,char param_2)

{
  if (param_2 != *(char *)((int)param_1 + 0x8d)) {
    *(char *)((int)param_1 + 0x8d) = param_2;
    *(undefined1 *)((int)param_1 + 0x92) = 0;
    (**(code **)(*param_1 + 0xac))(param_1,6,0);
  }
  return;
}


