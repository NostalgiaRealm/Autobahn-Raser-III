
/* ==== TAbMeter.set_UsedColor @ 005071e4 ==== 
 * signature: undefined TAbMeter.set_UsedColor(void)
 * body: 005071e4-005071f7
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

void TAbMeter_set_UsedColor(int *param_1,int param_2)

{
  if (param_2 != param_1[0x4c]) {
    param_1[0x4c] = param_2;
    (**(code **)(*param_1 + 0x74))();
  }
  return;
}


