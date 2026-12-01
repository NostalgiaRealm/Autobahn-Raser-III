
/* ==== TPageControl.dyn_b039 @ 0049d378 ==== 
 * signature: undefined TPageControl.dyn_b039(void)
 * body: 0049d378-0049d3a3
 * note: Name source: Delphi dynamic method table
 */

/* Name source: Delphi dynamic method table */

void TPageControl_dyn_b039(int param_1,int param_2)

{
  int iVar1;
  undefined4 extraout_ECX;
  
  *(undefined4 *)(param_2 + 0xc) = 0;
  iVar1 = FUN_0049cd6c(param_1,*(undefined4 *)(param_2 + 8));
  if (iVar1 != 0) {
    *(int *)(param_1 + 0x244) = iVar1;
    TLabel_set_Align(*(int **)(param_2 + 8),0,extraout_ECX);
  }
  return;
}


