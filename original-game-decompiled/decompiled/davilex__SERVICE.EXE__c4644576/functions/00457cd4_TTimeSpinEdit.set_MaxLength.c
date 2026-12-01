
/* ==== TTimeSpinEdit.set_MaxLength @ 00457cd4 ==== 
 * signature: undefined TTimeSpinEdit.set_MaxLength(void)
 * body: 00457cd4-00457d00
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

void TTimeSpinEdit_set_MaxLength(int *param_1,int param_2)

{
  bool bVar1;
  
  bVar1 = FUN_00457b2c((int)param_1);
  if (!bVar1) {
    TEdit_set_MaxLength(param_1,param_2);
    return;
  }
  TEdit_set_MaxLength(param_1,param_1[0x84]);
  return;
}


