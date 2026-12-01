
/* ==== TLabel.set_Alignment @ 00428ed0 ==== 
 * signature: undefined TLabel.set_Alignment(void)
 * body: 00428ed0-00428ee3
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

void TLabel_set_Alignment(int *param_1,char param_2)

{
  if (param_2 != (char)param_1[0x47]) {
    *(char *)(param_1 + 0x47) = param_2;
    (**(code **)(*param_1 + 0x78))();
  }
  return;
}


