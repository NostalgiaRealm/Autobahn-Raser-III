
/* ==== FUN_00411244 @ 00411244 ==== 
 * signature: undefined __register FUN_00411244(int param_1, int param_2, int param_3, int * param_4, int param_5)
 * body: 00411244-0041125f
 */

void FUN_00411244(int param_1,int param_2,int param_3,int *param_4,int param_5)

{
  *param_4 = param_1;
  param_4[1] = param_2;
  param_4[2] = param_3 + param_1;
  param_4[3] = param_2 + param_5;
  return;
}


