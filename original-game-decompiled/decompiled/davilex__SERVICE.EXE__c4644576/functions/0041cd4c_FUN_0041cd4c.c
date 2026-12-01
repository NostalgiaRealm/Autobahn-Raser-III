
/* ==== FUN_0041cd4c @ 0041cd4c ==== 
 * signature: undefined __register FUN_0041cd4c(int * param_1, POINT * param_2, int param_3)
 * body: 0041cd4c-0041cd7f
 */

void FUN_0041cd4c(int *param_1,POINT *param_2,int param_3)

{
  (**(code **)(*param_1 + 0x10))();
  FUN_0041d1d0(param_1,0xd);
  Polyline((HDC)param_1[1],param_2,param_3 + 1);
  (**(code **)(*param_1 + 0xc))();
  return;
}


