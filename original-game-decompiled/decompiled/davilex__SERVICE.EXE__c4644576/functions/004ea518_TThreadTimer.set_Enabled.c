
/* ==== TThreadTimer.set_Enabled @ 004ea518 ==== 
 * signature: undefined __register TThreadTimer.set_Enabled(int param_1, char param_2)
 * body: 004ea518-004ea525
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

void TThreadTimer_set_Enabled(int param_1,char param_2)

{
  if (param_2 != *(char *)(param_1 + 0x38)) {
    *(char *)(param_1 + 0x38) = param_2;
    FUN_004ea4b4(param_1);
  }
  return;
}


