
/* ==== FUN_0041d0b4 @ 0041d0b4 ==== 
 * signature: undefined __register FUN_0041d0b4(int * param_1, int param_2, int param_3, uint param_4)
 * body: 0041d0b4-0041d0f5
 */

void FUN_0041d0b4(int *param_1,int param_2,int param_3,uint param_4)

{
  COLORREF color;
  
  (**(code **)(*param_1 + 0x10))();
  FUN_0041d1d0(param_1,5);
  color = FUN_0041b884(param_4);
  SetPixel((HDC)param_1[1],param_2,param_3,color);
  (**(code **)(*param_1 + 0xc))();
  return;
}


