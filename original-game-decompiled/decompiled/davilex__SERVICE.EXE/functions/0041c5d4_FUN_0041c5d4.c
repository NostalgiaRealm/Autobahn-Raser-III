
/* ==== FUN_0041c5d4 @ 0041c5d4 ==== 
 * signature: undefined __register FUN_0041c5d4(int * param_1, RECT * param_2)
 * body: 0041c5d4-0041c60a
 */

void FUN_0041c5d4(int *param_1,RECT *param_2)

{
  HBRUSH hbr;
  
  (**(code **)(*param_1 + 0x10))();
  FUN_0041cbac(param_1,9);
  hbr = (HBRUSH)FUN_0041bed0(param_1[5]);
  FrameRect((HDC)param_1[1],param_2,hbr);
  (**(code **)(*param_1 + 0xc))();
  return;
}


