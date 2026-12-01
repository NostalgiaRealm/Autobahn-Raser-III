
/* ==== FUN_00440928 @ 00440928 ==== 
 * signature: undefined FUN_00440928(void)
 * body: 00440928-0044092f
 */

void FUN_00440928(int param_1,char param_2)

{
  if (param_2 != *(char *)(param_1 + 0x5000003c)) {
    *(char *)(param_1 + 0x5000003c) = param_2;
    (**(code **)(*(int *)(param_1 + 0x50000000) + 0x34))((int *)(param_1 + 0x50000000),1);
  }
  return;
}


