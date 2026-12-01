
/* ==== TDaviButton.set_Layout @ 004b4f68 ==== 
 * signature: undefined __register TDaviButton.set_Layout(int * param_1, char param_2)
 * body: 004b4f68-004b4f99
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

void TDaviButton_set_Layout(int *param_1,char param_2)

{
  if (*(char *)((int)param_1 + 0x209) != param_2) {
    *(char *)((int)param_1 + 0x209) = param_2;
    (**(code **)(*param_1 + 0x74))();
  }
  return;
}


