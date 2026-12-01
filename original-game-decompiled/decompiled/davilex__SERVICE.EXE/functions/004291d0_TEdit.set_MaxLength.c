
/* ==== TEdit.set_MaxLength @ 004291d0 ==== 
 * signature: undefined __register TEdit.set_MaxLength(int * param_1, int param_2)
 * body: 004291d0-004291fd
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

void TEdit_set_MaxLength(int *param_1,int param_2)

{
  bool bVar1;
  
  if (param_2 != param_1[0x7b]) {
    param_1[0x7b] = param_2;
    bVar1 = FUN_00437694((int)param_1);
    if (bVar1) {
      (**(code **)(*param_1 + 0xb8))(param_1,param_2);
    }
  }
  return;
}


