
/* ==== FUN_004b88cc @ 004b88cc ==== 
 * signature: undefined FUN_004b88cc(void)
 * body: 004b88cc-004b892a
 */

void FUN_004b88cc(uint param_1,byte param_2)

{
  param_1 = param_1 | 0x55000000;
  FUN_00438690(*(int **)(param_1 + 0xc));
  FUN_00433580(*(int *)(param_1 + 0xc),0xb,(param_2 ^ 1) & 0x7f,0);
  if (param_2 == 0) {
    FUN_00432ab8(*(int **)(param_1 + 0xc));
    FUN_00433580(*(int *)(param_1 + 0xc),0xb012,0,0);
  }
  return;
}


