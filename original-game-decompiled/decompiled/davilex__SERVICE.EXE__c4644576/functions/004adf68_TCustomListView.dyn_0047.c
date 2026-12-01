
/* ==== TCustomListView.dyn_0047 @ 004adf68 ==== 
 * signature: undefined TCustomListView.dyn_0047(void)
 * body: 004adf68-004adf9a
 * note: Name source: Delphi dynamic method table
 */

/* Name source: Delphi dynamic method table */

void TCustomListView_dyn_0047(int *param_1,int param_2)

{
  bool bVar1;
  undefined4 extraout_ECX;
  undefined4 extraout_EDX;
  
  if (((*(byte *)(param_1 + 8) & 2) == 0) && ((*(byte *)(*(int *)(param_2 + 8) + 0x18) & 1) == 0)) {
    bVar1 = FUN_004389b0((int)param_1);
    if (bVar1) {
      FUN_004addd4(param_1,extraout_EDX,extraout_ECX);
    }
  }
  TWinControl_dyn_0047(param_1,param_2);
  return;
}


