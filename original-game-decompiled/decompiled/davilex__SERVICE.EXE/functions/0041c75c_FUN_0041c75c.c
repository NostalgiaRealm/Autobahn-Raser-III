
/* ==== FUN_0041c75c @ 0041c75c ==== 
 * signature: undefined __register FUN_0041c75c(int * param_1, int param_2, int param_3, int param_4, int param_5, int param_6, int param_7)
 * body: 0041c75c-0041c7a4
 */

void FUN_0041c75c(int *param_1,int param_2,int param_3,int param_4,int param_5,int param_6,
                 int param_7)

{
  (**(code **)(*param_1 + 0x10))();
  FUN_0041cbac(param_1,0xd);
  RoundRect((HDC)param_1[1],param_2,param_3,param_7,param_6,param_5,param_4);
  (**(code **)(*param_1 + 0xc))();
  return;
}


