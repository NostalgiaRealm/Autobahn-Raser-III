
/* ==== FUN_004c1aac @ 004c1aac ==== 
 * signature: undefined __register FUN_004c1aac(int * param_1)
 * body: 004c1aac-004c1adb
 */

void FUN_004c1aac(int *param_1)

{
  param_1[6] = -1;
  (**(code **)(*(int *)param_1[5] + 0x40))();
  *(undefined1 *)((int)param_1 + 0x1e) = 0;
  FUN_004148ec(param_1,0);
  return;
}


