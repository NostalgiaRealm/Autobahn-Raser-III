
/* ==== TCustomForm.dyn_0027 @ 00449ae0 ==== 
 * signature: undefined TCustomForm.dyn_0027(void)
 * body: 00449ae0-00449b3e
 * note: Name source: Delphi dynamic method table
 */

/* Name source: Delphi dynamic method table */

void TCustomForm_dyn_0027(int *param_1,int param_2)

{
  HBRUSH hbr;
  RECT RStack_18;
  
  if (*(char *)((int)param_1 + 0x20f) == '\x01') {
    if ((*(char *)((int)param_1 + 0x20f) == '\x01') && ((*(byte *)(param_1 + 8) & 0x10) == 0)) {
      hbr = (HBRUSH)FUN_0041bed0(*(int *)(*(int *)(DAT_0050b7b0 + 0x30) + 0x124));
      (**(code **)(*param_1 + 0x44))(param_1,&RStack_18);
      FillRect(*(HDC *)(param_2 + 4),&RStack_18,hbr);
    }
    else {
      (**(code **)(*param_1 + -0x10))(param_1,param_2);
    }
  }
  return;
}


