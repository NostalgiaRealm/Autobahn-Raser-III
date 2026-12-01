
/* ==== FUN_0042c2e0 @ 0042c2e0 ==== 
 * signature: undefined FUN_0042c2e0(void)
 * body: 0042c2e0-0042c2ff
 */

void FUN_0042c2e0(int param_1,UINT *param_2)

{
  UINT UVar1;
  
  UVar1 = DefWindowProcA(*(HWND *)(param_1 + 8),*param_2,param_2[1],param_2[2]);
  param_2[3] = UVar1;
  return;
}


