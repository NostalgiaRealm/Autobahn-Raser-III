
/* ==== FUN_0041c8a0 @ 0041c8a0 ==== 
 * signature: undefined __register FUN_0041c8a0(int * param_1, undefined * param_2, LPSIZE param_3)
 * body: 0041c8a0-0041c8dc
 */

void FUN_0041c8a0(int *param_1,undefined *param_2,LPSIZE param_3)

{
  int c;
  LPCSTR lpString;
  
  FUN_0041cbac(param_1,3);
  param_3->cx = 0;
  param_3->cy = 0;
  c = FUN_004040ac((int)param_2);
  lpString = FUN_00404270(param_2);
  GetTextExtentPointA((HDC)param_1[1],lpString,c,param_3);
  return;
}


