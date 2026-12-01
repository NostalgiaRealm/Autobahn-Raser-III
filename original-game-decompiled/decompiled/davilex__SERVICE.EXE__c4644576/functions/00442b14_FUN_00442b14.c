
/* ==== FUN_00442b14 @ 00442b14 ==== 
 * signature: undefined FUN_00442b14(void)
 * body: 00442b14-00442b1b
 */

void FUN_00442b14(int param_1,char param_2)

{
  if (param_2 != *(char *)(param_1 + 0x5000003c)) {
    *(char *)(param_1 + 0x5000003c) = param_2;
    (**(code **)(*(int *)(param_1 + 0x50000000) + 0x38))((int *)(param_1 + 0x50000000),1);
  }
  return;
}


