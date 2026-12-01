
/* ==== TLabel.set_ShowAccelChar @ 00428f20 ==== 
 * signature: undefined TLabel.set_ShowAccelChar(void)
 * body: 00428f20-00428f33
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

void TLabel_set_ShowAccelChar(int *param_1,char param_2)

{
  if (param_2 != (char)param_1[0x48]) {
    *(char *)(param_1 + 0x48) = param_2;
    (**(code **)(*param_1 + 0x78))();
  }
  return;
}


