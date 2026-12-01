
/* ==== FUN_0041c500 @ 0041c500 ==== 
 * signature: undefined __register FUN_0041c500(int * param_1, int param_2, int param_3, int param_4, int param_5)
 * body: 0041c500-0041c540
 */

void FUN_0041c500(int *param_1,int param_2,int param_3,int param_4,int param_5)

{
  (**(code **)(*param_1 + 0x10))();
  FUN_0041cbac(param_1,0xd);
  Ellipse((HDC)param_1[1],param_2,param_3,param_5,param_4);
  (**(code **)(*param_1 + 0xc))();
  return;
}


