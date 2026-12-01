
/* ==== FUN_0041c3cc @ 0041c3cc ==== 
 * signature: undefined __register FUN_0041c3cc(int * param_1, int * param_2, int * param_3, int * param_4)
 * body: 0041c3cc-0041c449
 */

void FUN_0041c3cc(int *param_1,int *param_2,int *param_3,int *param_4)

{
  (**(code **)(*param_1 + 0x10))();
  FUN_0041cbac(param_1,0xb);
  FUN_0041cbac(param_3,9);
  StretchBlt((HDC)param_1[1],*param_2,param_2[1],param_2[2] - *param_2,param_2[3] - param_2[1],
             (HDC)param_3[1],*param_4,param_4[1],param_4[2] - *param_4,param_4[3] - param_4[1],
             param_1[8]);
  (**(code **)(*param_1 + 0xc))();
  return;
}


