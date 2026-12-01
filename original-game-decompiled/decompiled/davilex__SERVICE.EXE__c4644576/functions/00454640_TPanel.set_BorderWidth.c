
/* ==== TPanel.set_BorderWidth @ 00454640 ==== 
 * signature: undefined __register TPanel.set_BorderWidth(int * param_1, int param_2)
 * body: 00454640-00454658
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

void TPanel_set_BorderWidth(int *param_1,int param_2)

{
  param_1[0x80] = param_2;
  FUN_004351ac(param_1);
  (**(code **)(*param_1 + 0x74))();
  return;
}


