
/* ==== FUN_0042d27c @ 0042d27c ==== 
 * signature: undefined FUN_0042d27c(void)
 * body: 0042d27c-0042d29b
 */

void FUN_0042d27c(int param_1,UINT *param_2)

{
  UINT UVar1;
  
  UVar1 = DefWindowProcA(*(HWND *)(param_1 + 8),*param_2,param_2[1],param_2[2]);
  param_2[3] = UVar1;
  return;
}


