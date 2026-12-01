
/* ==== TLabel.set_FocusControl @ 0042a01c ==== 
 * signature: undefined TLabel.set_FocusControl(void)
 * body: 0042a01c-0042a02c
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

void TLabel_set_FocusControl(int param_1,int param_2,undefined4 param_3)

{
  *(int *)(param_1 + 0x128) = param_2;
  if (param_2 != 0) {
    FUN_00419210(param_2,param_1,param_3);
  }
  return;
}


