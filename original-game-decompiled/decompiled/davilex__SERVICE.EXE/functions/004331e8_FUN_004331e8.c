
/* ==== FUN_004331e8 @ 004331e8 ==== 
 * signature: undefined FUN_004331e8(void)
 * body: 004331e8-0043320a
 */

void FUN_004331e8(int *param_1,int param_2)

{
  int iVar1;
  
  iVar1 = TButton_get_Action((int)param_1);
  if (param_2 == iVar1) {
    FUN_004033fc(param_1,param_2,0);
  }
  return;
}


