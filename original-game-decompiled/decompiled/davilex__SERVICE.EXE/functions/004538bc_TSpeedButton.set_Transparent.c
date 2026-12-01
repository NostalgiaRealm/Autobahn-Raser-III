
/* ==== TSpeedButton.set_Transparent @ 004538bc ==== 
 * signature: undefined TSpeedButton.set_Transparent(void)
 * body: 004538bc-004538f3
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

void TSpeedButton_set_Transparent(int *param_1,char param_2)

{
  if (param_2 != (char)param_1[0x4a]) {
    *(char *)(param_1 + 0x4a) = param_2;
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


