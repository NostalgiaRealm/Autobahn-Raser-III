
/* ==== TCustomRichEdit.dyn_b03c @ 004a0284 ==== 
 * signature: undefined TCustomRichEdit.dyn_b03c(void)
 * body: 004a0284-004a02d8
 * note: Name source: Delphi dynamic method table
 */

/* Name source: Delphi dynamic method table */

void TCustomRichEdit_dyn_b03c(int *param_1,int param_2)

{
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  short sStack_8c;
  
  FUN_00437248(param_1);
  TWinControl_dyn_b03c(param_1,param_2);
  FUN_0049ece8(param_1[0x88],&uStack_a4);
  uStack_a0 = 8;
  sStack_8c = *(byte *)(param_1 + 0x82) + 1;
  FUN_0049ed1c(param_1[0x88],(int)&uStack_a4);
  return;
}


