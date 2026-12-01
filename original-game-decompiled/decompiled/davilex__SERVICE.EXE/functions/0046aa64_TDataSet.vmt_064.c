
/* ==== TDataSet.vmt_064 @ 0046aa64 ==== 
 * signature: undefined TDataSet.vmt_064(void)
 * body: 0046aa64-0046aa80
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TDataSet_vmt_064(int param_1)

{
  undefined4 extraout_ECX;
  undefined4 extraout_EDX;
  
  FUN_004647cc(*(int *)(param_1 + 0x24));
  if (*(int **)(param_1 + 0x7c) != (int *)0x0) {
    FUN_004033fc(*(int **)(param_1 + 0x7c),extraout_EDX,extraout_ECX);
  }
  return;
}


