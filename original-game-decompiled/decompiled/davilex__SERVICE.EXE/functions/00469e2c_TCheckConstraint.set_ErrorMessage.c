
/* ==== TCheckConstraint.set_ErrorMessage @ 00469e2c ==== 
 * signature: undefined __register TCheckConstraint.set_ErrorMessage(int param_1, uint * param_2)
 * body: 00469e2c-00469e53
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

void TCheckConstraint_set_ErrorMessage(int param_1,uint *param_2)

{
  undefined1 in_ZF;
  
  FUN_004041bc(*(uint **)(param_1 + 0x14),param_2);
  if (!(bool)in_ZF) {
    FUN_00403e84((int *)(param_1 + 0x14),param_2);
    FUN_0041283c(param_1,'\x01');
  }
  return;
}


