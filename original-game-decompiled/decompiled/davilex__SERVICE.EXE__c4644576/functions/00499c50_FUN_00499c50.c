
/* ==== FUN_00499c50 @ 00499c50 ==== 
 * signature: undefined __register FUN_00499c50(undefined4 * param_1)
 * body: 00499c50-00499c85
 */

void FUN_00499c50(undefined4 *param_1)

{
  if (*(short *)((int)param_1 + 0x32) == 0) {
    (**(code **)*param_1)();
  }
  else {
    (*(code *)param_1[0xc])(param_1[0xd],param_1[2],param_1[3],0);
  }
  return;
}


