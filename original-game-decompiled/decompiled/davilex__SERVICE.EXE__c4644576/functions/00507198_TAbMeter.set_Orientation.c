
/* ==== TAbMeter.set_Orientation @ 00507198 ==== 
 * signature: undefined TAbMeter.set_Orientation(void)
 * body: 00507198-005071cf
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

void TAbMeter_set_Orientation(int *param_1,char param_2)

{
  int iVar1;
  
  if (param_2 != *(char *)((int)param_1 + 0x12a)) {
    *(char *)((int)param_1 + 0x12a) = param_2;
    if ((*(byte *)(param_1 + 8) & 1) == 0) {
      iVar1 = param_1[0xe];
      TControl_set_Width(param_1,param_1[0xf]);
      TControl_set_Height(param_1,iVar1);
    }
    (**(code **)(*param_1 + 0x74))();
  }
  return;
}


