
/* ==== TCheckConstraint.set_ImportedConstraint @ 0046fabc ==== 
 * signature: undefined __register TCheckConstraint.set_ImportedConstraint(int param_1, uint * param_2)
 * body: 0046fabc-0046fae3
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

void TCheckConstraint_set_ImportedConstraint(int param_1,uint *param_2)

{
  undefined1 in_ZF;
  
  FUN_00404284(*(uint **)(param_1 + 0xc),param_2);
  if (!(bool)in_ZF) {
    FUN_00403f2c((int *)(param_1 + 0xc),param_2);
    FUN_00412ddc(param_1,'\x01');
  }
  return;
}


