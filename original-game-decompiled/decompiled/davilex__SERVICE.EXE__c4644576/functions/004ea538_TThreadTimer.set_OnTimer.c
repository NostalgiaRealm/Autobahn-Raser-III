
/* ==== TThreadTimer.set_OnTimer @ 004ea538 ==== 
 * signature: undefined __register TThreadTimer.set_OnTimer(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5)
 * body: 004ea538-004ea54f
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

void TThreadTimer_set_OnTimer
               (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5)

{
  *(undefined4 *)(param_1 + 0x30) = param_4;
  *(undefined4 *)(param_1 + 0x34) = param_5;
  FUN_004ea4b4(param_1);
  return;
}


