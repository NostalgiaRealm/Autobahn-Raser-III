
/* ==== TDaviProgressBar.set_Transparent @ 004e6320 ==== 
 * signature: undefined __register TDaviProgressBar.set_Transparent(int * param_1, char param_2)
 * body: 004e6320-004e6370
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

void TDaviProgressBar_set_Transparent(int *param_1,char param_2)

{
  bool bVar1;
  
  bVar1 = TDaviProgressBar_get_Transparent((int)param_1);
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


