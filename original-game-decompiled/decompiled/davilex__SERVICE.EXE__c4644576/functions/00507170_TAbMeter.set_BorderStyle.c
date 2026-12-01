
/* ==== TAbMeter.set_BorderStyle @ 00507170 ==== 
 * signature: undefined TAbMeter.set_BorderStyle(void)
 * body: 00507170-00507183
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

void TAbMeter_set_BorderStyle(int *param_1,char param_2)

{
  if (param_2 != (char)param_1[0x4a]) {
    *(char *)(param_1 + 0x4a) = param_2;
    (**(code **)(*param_1 + 0x74))();
  }
  return;
}


