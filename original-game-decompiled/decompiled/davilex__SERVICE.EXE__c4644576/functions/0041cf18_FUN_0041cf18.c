
/* ==== FUN_0041cf18 @ 0041cf18 ==== 
 * signature: undefined __register FUN_0041cf18(int * param_1, undefined * param_2, LPSIZE param_3)
 * body: 0041cf18-0041cf54
 */

void FUN_0041cf18(int *param_1,undefined *param_2,LPSIZE param_3)

{
  int c;
  LPCSTR lpString;
  
  FUN_0041d1d0(param_1,3);
  param_3->cx = 0;
  param_3->cy = 0;
  c = FUN_00404174((int)param_2);
  lpString = FUN_00404338(param_2);
  GetTextExtentPoint32A((HDC)param_1[1],lpString,c,param_3);
  return;
}


