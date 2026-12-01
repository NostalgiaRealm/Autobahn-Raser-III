
/* ==== FUN_00409768 @ 00409768 ==== 
 * signature: undefined FUN_00409768(void)
 * body: 00409768-0040978d
 */

bool FUN_00409768(HINSTANCE param_1,UINT *param_2)

{
  UINT UVar1;
  
  UVar1 = LoadStringA(param_1,*param_2,(LPSTR)param_2[1],param_2[2]);
  param_2[3] = UVar1;
  return UVar1 == 0;
}


