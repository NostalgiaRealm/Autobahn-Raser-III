
/* ==== FUN_00409384 @ 00409384 ==== 
 * signature: undefined FUN_00409384(void)
 * body: 00409384-004093a9
 */

bool FUN_00409384(HINSTANCE param_1,UINT *param_2)

{
  UINT UVar1;
  
  UVar1 = LoadStringA(param_1,*param_2,(LPSTR)param_2[1],param_2[2]);
  param_2[3] = UVar1;
  return UVar1 == 0;
}


