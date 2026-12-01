
/* ==== TDaviGradient.set_BorderWidth @ 004e7040 ==== 
 * signature: undefined __register TDaviGradient.set_BorderWidth(int * param_1, int param_2)
 * body: 004e7040-004e7085
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

void TDaviGradient_set_BorderWidth(int *param_1,int param_2)

{
  if (param_2 != param_1[0x183]) {
    param_1[0x183] = param_2;
    FUN_0043250c((int)param_1,0xb00d,0,0);
  }
  TPanel_set_BorderWidth(param_1,param_2);
  return;
}


