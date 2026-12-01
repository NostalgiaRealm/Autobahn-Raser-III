
/* ==== TEdit.set_MaxLength @ 0042a2e8 ==== 
 * signature: undefined __register TEdit.set_MaxLength(int * param_1, int param_2)
 * body: 0042a2e8-0042a315
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

void TEdit_set_MaxLength(int *param_1,int param_2)

{
  bool bVar1;
  
  if (param_2 != param_1[0x7c]) {
    param_1[0x7c] = param_2;
    bVar1 = FUN_004389b0((int)param_1);
    if (bVar1) {
      (**(code **)(*param_1 + 0xb4))(param_1,param_2);
    }
  }
  return;
}


