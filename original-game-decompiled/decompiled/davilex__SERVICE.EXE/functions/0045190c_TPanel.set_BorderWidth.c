
/* ==== TPanel.set_BorderWidth @ 0045190c ==== 
 * signature: undefined __register TPanel.set_BorderWidth(int * param_1, int param_2)
 * body: 0045190c-00451924
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

void TPanel_set_BorderWidth(int *param_1,int param_2)

{
  param_1[0x7e] = param_2;
  FUN_00433f48(param_1);
  (**(code **)(*param_1 + 0x78))();
  return;
}


