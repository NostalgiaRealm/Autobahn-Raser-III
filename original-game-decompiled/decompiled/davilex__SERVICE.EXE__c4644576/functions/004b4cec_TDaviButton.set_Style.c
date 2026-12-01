
/* ==== TDaviButton.set_Style @ 004b4cec ==== 
 * signature: undefined TDaviButton.set_Style(void)
 * body: 004b4cec-004b4d1d
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

void TDaviButton_set_Style(int *param_1,char param_2)

{
  if (param_2 != (char)param_1[0x86]) {
    *(char *)(param_1 + 0x86) = param_2;
    (**(code **)(*param_1 + 0x74))();
  }
  return;
}


