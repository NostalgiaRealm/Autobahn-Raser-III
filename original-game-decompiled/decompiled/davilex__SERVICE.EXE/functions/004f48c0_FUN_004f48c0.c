
/* ==== FUN_004f48c0 @ 004f48c0 ==== 
 * signature: undefined FUN_004f48c0(void)
 * body: 004f48c0-004f48d7
 */

void FUN_004f48c0(int *param_1)

{
  if ((int *)param_1[9] != (int *)0x0) {
    FUN_004ed330((int *)param_1[9]);
    (**(code **)(*param_1 + 0x38))();
  }
  return;
}


