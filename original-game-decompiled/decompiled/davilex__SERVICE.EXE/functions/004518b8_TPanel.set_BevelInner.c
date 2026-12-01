
/* ==== TPanel.set_BevelInner @ 004518b8 ==== 
 * signature: undefined __register TPanel.set_BevelInner(int * param_1, undefined1 param_2)
 * body: 004518b8-004518d0
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

void TPanel_set_BevelInner(int *param_1,undefined1 param_2)

{
  *(undefined1 *)((int)param_1 + 0x1f1) = param_2;
  FUN_00433f48(param_1);
  (**(code **)(*param_1 + 0x78))();
  return;
}


