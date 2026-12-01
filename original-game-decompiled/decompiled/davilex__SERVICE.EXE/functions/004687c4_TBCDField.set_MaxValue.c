
/* ==== TBCDField.set_MaxValue @ 004687c4 ==== 
 * signature: undefined TBCDField.set_MaxValue(void)
 * body: 004687c4-004687e1
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

void TBCDField_set_MaxValue
               (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5)

{
  *(undefined4 *)(param_1 + 0xdc) = param_4;
  *(undefined4 *)(param_1 + 0xe0) = param_5;
  FUN_00468864();
  return;
}


