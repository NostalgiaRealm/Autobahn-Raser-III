
/* ==== FUN_0041c584 @ 0041c584 ==== 
 * signature: undefined __register FUN_0041c584(int * param_1, int param_2, int param_3, byte param_4, COLORREF param_5)
 * body: 0041c584-0041c5ce
 */

void FUN_0041c584(int *param_1,int param_2,int param_3,byte param_4,COLORREF param_5)

{
  (**(code **)(*param_1 + 0x10))();
  FUN_0041cbac(param_1,9);
  ExtFloodFill((HDC)param_1[1],param_2,param_3,param_5,
               (uint)*(ushort *)(&DAT_00507610 + (uint)param_4 * 2));
  (**(code **)(*param_1 + 0xc))();
  return;
}


