
/* ==== FUN_0041cbc0 @ 0041cbc0 ==== 
 * signature: undefined __register FUN_0041cbc0(int * param_1, RECT * param_2)
 * body: 0041cbc0-0041cbf6
 */

void FUN_0041cbc0(int *param_1,RECT *param_2)

{
  HBRUSH hbr;
  
  (**(code **)(*param_1 + 0x10))();
  FUN_0041d1d0(param_1,9);
  hbr = (HBRUSH)FUN_0041c548(param_1[5]);
  FillRect((HDC)param_1[1],param_2,hbr);
  (**(code **)(*param_1 + 0xc))();
  return;
}


