
/* ==== FUN_004fee30 @ 004fee30 ==== 
 * signature: float10 __fastcall FUN_004fee30(int param_1)
 * body: 004fee30-004fee3f
 */

float10 __fastcall FUN_004fee30(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 8) + -8;
  *(int *)(param_1 + 8) = iVar1;
  return (float10)*(double *)(*(int *)(param_1 + 4) + iVar1);
}


