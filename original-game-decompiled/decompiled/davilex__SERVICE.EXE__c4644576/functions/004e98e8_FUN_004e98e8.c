
/* ==== FUN_004e98e8 @ 004e98e8 ==== 
 * signature: undefined FUN_004e98e8(void)
 * body: 004e98e8-004e9916
 */

void FUN_004e98e8(int *param_1)

{
  FUN_004ea0a0((int)param_1,8,(undefined4 *)"Timer Triggered");
  FUN_004e9988((int)param_1);
  *(undefined1 *)((int)param_1 + 0x100a9) = 1;
  *(undefined1 *)(param_1 + 0x4032) = 1;
  (**(code **)(*param_1 + 0x40))();
  return;
}


