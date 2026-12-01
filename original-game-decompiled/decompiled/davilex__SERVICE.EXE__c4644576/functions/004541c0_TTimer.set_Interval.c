
/* ==== TTimer.set_Interval @ 004541c0 ==== 
 * signature: undefined __register TTimer.set_Interval(int param_1, int param_2)
 * body: 004541c0-004541cd
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

void TTimer_set_Interval(int param_1,int param_2)

{
  if (param_2 != *(int *)(param_1 + 0x24)) {
    *(int *)(param_1 + 0x24) = param_2;
    FUN_00454124(param_1);
  }
  return;
}


