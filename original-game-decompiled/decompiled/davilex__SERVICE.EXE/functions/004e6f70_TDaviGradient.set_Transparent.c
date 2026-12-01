
/* ==== TDaviGradient.set_Transparent @ 004e6f70 ==== 
 * signature: undefined __register TDaviGradient.set_Transparent(int * param_1, char param_2)
 * body: 004e6f70-004e6fc0
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

void TDaviGradient_set_Transparent(int *param_1,char param_2)

{
  bool bVar1;
  
  bVar1 = TDaviGradient_get_Transparent((int)param_1);
  if (bVar1 != (bool)param_2) {
    if (param_2 == '\0') {
      param_1[0x10] = param_1[0x10] | 0x40;
    }
    else {
      param_1[0x10] = param_1[0x10] & 0xffffffbf;
    }
    (**(code **)(*param_1 + 0x78))();
  }
  return;
}


