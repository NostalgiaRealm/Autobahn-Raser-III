
/* ==== TCustomGroupBox.vmt_084 @ 004298c8 ==== 
 * signature: undefined TCustomGroupBox.vmt_084(void)
 * body: 004298c8-00429917
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TCustomGroupBox_vmt_084(int param_1,LPRECT param_2)

{
  LONG LVar1;
  
  TWinControl_vmt_084();
  TCanvas_set_Font(*(int *)(param_1 + 0x1f0));
  LVar1 = FUN_0041cf78(*(int **)(param_1 + 0x1f0),&DAT_00429920);
  param_2->top = param_2->top + LVar1;
  InflateRect(param_2,-1,-1);
  if (*(char *)(param_1 + 0x138) != '\0') {
    InflateRect(param_2,-1,-1);
  }
  return;
}


