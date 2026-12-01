
/* ==== FUN_0041c548 @ 0041c548 ==== 
 * signature: undefined __register FUN_0041c548(int * param_1, RECT * param_2)
 * body: 0041c548-0041c57e
 */

void FUN_0041c548(int *param_1,RECT *param_2)

{
  HBRUSH hbr;
  
  (**(code **)(*param_1 + 0x10))();
  FUN_0041cbac(param_1,9);
  hbr = (HBRUSH)FUN_0041bed0(param_1[5]);
  FillRect((HDC)param_1[1],param_2,hbr);
  (**(code **)(*param_1 + 0xc))();
  return;
}


