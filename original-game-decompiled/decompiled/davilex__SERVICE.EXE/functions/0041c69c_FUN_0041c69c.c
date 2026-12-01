
/* ==== FUN_0041c69c @ 0041c69c ==== 
 * signature: undefined __register FUN_0041c69c(int * param_1, POINT * param_2, int param_3)
 * body: 0041c69c-0041c6cf
 */

void FUN_0041c69c(int *param_1,POINT *param_2,int param_3)

{
  (**(code **)(*param_1 + 0x10))();
  FUN_0041cbac(param_1,0xd);
  Polygon((HDC)param_1[1],param_2,param_3 + 1);
  (**(code **)(*param_1 + 0xc))();
  return;
}


