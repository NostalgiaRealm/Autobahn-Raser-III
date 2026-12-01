
/* ==== TDaviButton.set_Style @ 004d1854 ==== 
 * signature: undefined TDaviButton.set_Style(void)
 * body: 004d1854-004d1885
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

void TDaviButton_set_Style(int *param_1,char param_2)

{
  if (param_2 != (char)param_1[0x84]) {
    *(char *)(param_1 + 0x84) = param_2;
    (**(code **)(*param_1 + 0x78))();
  }
  return;
}


