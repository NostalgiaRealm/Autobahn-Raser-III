
/* ==== TThreadTimer.set_Interval @ 004ea528 ==== 
 * signature: undefined __register TThreadTimer.set_Interval(int param_1, int param_2)
 * body: 004ea528-004ea535
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

void TThreadTimer_set_Interval(int param_1,int param_2)

{
  if (param_2 != *(int *)(param_1 + 0x24)) {
    *(int *)(param_1 + 0x24) = param_2;
    FUN_004ea4b4(param_1);
  }
  return;
}


