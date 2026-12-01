
/* ==== TAbMeter.set_UnusedColor @ 005071d0 ==== 
 * signature: undefined TAbMeter.set_UnusedColor(void)
 * body: 005071d0-005071e3
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

void TAbMeter_set_UnusedColor(int *param_1,int param_2)

{
  if (param_2 != param_1[0x4d]) {
    param_1[0x4d] = param_2;
    (**(code **)(*param_1 + 0x74))();
  }
  return;
}


