
/* ==== FUN_0041cd14 @ 0041cd14 ==== 
 * signature: undefined __register FUN_0041cd14(int * param_1, POINT * param_2, int param_3)
 * body: 0041cd14-0041cd47
 */

void FUN_0041cd14(int *param_1,POINT *param_2,int param_3)

{
  (**(code **)(*param_1 + 0x10))();
  FUN_0041d1d0(param_1,0xd);
  Polygon((HDC)param_1[1],param_2,param_3 + 1);
  (**(code **)(*param_1 + 0xc))();
  return;
}


