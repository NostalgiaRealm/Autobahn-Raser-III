
/* ==== TTimer.set_Enabled @ 0045147c ==== 
 * signature: undefined __register TTimer.set_Enabled(int param_1, char param_2)
 * body: 0045147c-00451489
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

void TTimer_set_Enabled(int param_1,char param_2)

{
  if (param_2 != *(char *)(param_1 + 0x34)) {
    *(char *)(param_1 + 0x34) = param_2;
    FUN_004513f0(param_1);
  }
  return;
}


