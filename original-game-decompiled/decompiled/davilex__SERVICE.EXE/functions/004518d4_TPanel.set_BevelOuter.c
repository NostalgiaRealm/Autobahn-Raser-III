
/* ==== TPanel.set_BevelOuter @ 004518d4 ==== 
 * signature: undefined __register TPanel.set_BevelOuter(int * param_1, undefined1 param_2)
 * body: 004518d4-004518ec
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

void TPanel_set_BevelOuter(int *param_1,undefined1 param_2)

{
  *(undefined1 *)((int)param_1 + 0x1f2) = param_2;
  FUN_00433f48(param_1);
  (**(code **)(*param_1 + 0x78))();
  return;
}


