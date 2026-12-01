
/* ==== TPanel.set_BevelOuter @ 00454608 ==== 
 * signature: undefined __register TPanel.set_BevelOuter(int * param_1, undefined1 param_2)
 * body: 00454608-00454620
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

void TPanel_set_BevelOuter(int *param_1,undefined1 param_2)

{
  *(undefined1 *)((int)param_1 + 0x1fa) = param_2;
  FUN_004351ac(param_1);
  (**(code **)(*param_1 + 0x74))();
  return;
}


