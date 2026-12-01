
/* ==== FUN_0041ca3c @ 0041ca3c ==== 
 * signature: undefined __register FUN_0041ca3c(int * param_1, int param_2, int param_3, uint param_4)
 * body: 0041ca3c-0041ca7d
 */

void FUN_0041ca3c(int *param_1,int param_2,int param_3,uint param_4)

{
  COLORREF color;
  
  (**(code **)(*param_1 + 0x10))();
  FUN_0041cbac(param_1,5);
  color = FUN_0041b218(param_4);
  SetPixel((HDC)param_1[1],param_2,param_3,color);
  (**(code **)(*param_1 + 0xc))();
  return;
}


