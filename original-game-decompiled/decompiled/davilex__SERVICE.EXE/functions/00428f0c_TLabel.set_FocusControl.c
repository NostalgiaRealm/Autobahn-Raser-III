
/* ==== TLabel.set_FocusControl @ 00428f0c ==== 
 * signature: undefined TLabel.set_FocusControl(void)
 * body: 00428f0c-00428f1c
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

void TLabel_set_FocusControl(int param_1,int param_2,undefined4 param_3)

{
  *(int *)(param_1 + 0x118) = param_2;
  if (param_2 != 0) {
    FUN_00418c00(param_2,param_1,param_3);
  }
  return;
}


