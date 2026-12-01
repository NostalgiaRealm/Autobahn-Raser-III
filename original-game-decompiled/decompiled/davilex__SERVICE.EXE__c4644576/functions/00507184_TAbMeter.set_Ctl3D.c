
/* ==== TAbMeter.set_Ctl3D @ 00507184 ==== 
 * signature: undefined TAbMeter.set_Ctl3D(void)
 * body: 00507184-00507197
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

void TAbMeter_set_Ctl3D(int *param_1,char param_2)

{
  if (param_2 != *(char *)((int)param_1 + 0x129)) {
    *(char *)((int)param_1 + 0x129) = param_2;
    (**(code **)(*param_1 + 0x74))();
  }
  return;
}


