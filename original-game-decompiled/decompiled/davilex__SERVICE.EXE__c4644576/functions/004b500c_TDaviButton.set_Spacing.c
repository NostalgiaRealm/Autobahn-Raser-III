
/* ==== TDaviButton.set_Spacing @ 004b500c ==== 
 * signature: undefined TDaviButton.set_Spacing(void)
 * body: 004b500c-004b503d
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

void TDaviButton_set_Spacing(int *param_1,int param_2)

{
  if (param_1[0x85] != param_2) {
    param_1[0x85] = param_2;
    (**(code **)(*param_1 + 0x74))();
  }
  return;
}


