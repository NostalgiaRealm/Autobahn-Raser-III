
/* ==== FUN_0048f7d8 @ 0048f7d8 ==== 
 * signature: undefined __register FUN_0048f7d8(undefined4 * param_1)
 * body: 0048f7d8-0048f80d
 */

void FUN_0048f7d8(undefined4 *param_1)

{
  if (*(short *)((int)param_1 + 0x32) == 0) {
    (**(code **)*param_1)();
  }
  else {
    (*(code *)param_1[0xc])(param_1[0xd],param_1[2],param_1[3],0);
  }
  return;
}


