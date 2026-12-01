
/* ==== TDaviButton2.set_FocusStyle @ 004fbf98 ==== 
 * signature: undefined TDaviButton2.set_FocusStyle(void)
 * body: 004fbf98-004fbfc9
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

void TDaviButton2_set_FocusStyle(int *param_1,char param_2)

{
  if ((char)param_1[0x82] != param_2) {
    *(char *)(param_1 + 0x82) = param_2;
    (**(code **)(*param_1 + 0x74))();
  }
  return;
}


