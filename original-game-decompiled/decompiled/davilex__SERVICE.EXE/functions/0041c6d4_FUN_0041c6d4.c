
/* ==== FUN_0041c6d4 @ 0041c6d4 ==== 
 * signature: undefined __register FUN_0041c6d4(int * param_1, POINT * param_2, int param_3)
 * body: 0041c6d4-0041c707
 */

void FUN_0041c6d4(int *param_1,POINT *param_2,int param_3)

{
  (**(code **)(*param_1 + 0x10))();
  FUN_0041cbac(param_1,0xd);
  Polyline((HDC)param_1[1],param_2,param_3 + 1);
  (**(code **)(*param_1 + 0xc))();
  return;
}


