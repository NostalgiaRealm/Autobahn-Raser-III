
/* ==== TPanel.set_BevelWidth @ 004518f0 ==== 
 * signature: undefined __register TPanel.set_BevelWidth(int * param_1, int param_2)
 * body: 004518f0-00451908
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

void TPanel_set_BevelWidth(int *param_1,int param_2)

{
  param_1[0x7d] = param_2;
  FUN_00433f48(param_1);
  (**(code **)(*param_1 + 0x78))();
  return;
}


