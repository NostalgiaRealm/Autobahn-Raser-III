
/* ==== TDaviSpeedButton.set_Flat @ 004d0bb4 ==== 
 * signature: undefined TDaviSpeedButton.set_Flat(void)
 * body: 004d0bb4-004d0c11
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

void TDaviSpeedButton_set_Flat(int *param_1,char param_2)

{
  if (param_2 != *(char *)((int)param_1 + 0x123)) {
    *(char *)((int)param_1 + 0x123) = param_2;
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


