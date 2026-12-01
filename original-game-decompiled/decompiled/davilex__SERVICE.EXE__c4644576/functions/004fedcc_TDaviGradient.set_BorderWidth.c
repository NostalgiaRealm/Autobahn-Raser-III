
/* ==== TDaviGradient.set_BorderWidth @ 004fedcc ==== 
 * signature: undefined __register TDaviGradient.set_BorderWidth(int * param_1, int param_2)
 * body: 004fedcc-004fee11
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

void TDaviGradient_set_BorderWidth(int *param_1,int param_2)

{
  if (param_2 != param_1[0x185]) {
    param_1[0x185] = param_2;
    FUN_00433580((int)param_1,0xb00d,0,0);
  }
  TPanel_set_BorderWidth(param_1,param_2);
  return;
}


