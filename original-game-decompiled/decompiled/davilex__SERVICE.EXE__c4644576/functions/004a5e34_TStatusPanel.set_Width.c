
/* ==== TStatusPanel.set_Width @ 004a5e34 ==== 
 * signature: undefined __register TStatusPanel.set_Width(int param_1, int param_2)
 * body: 004a5e34-004a5e43
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

void TStatusPanel_set_Width(int param_1,int param_2)

{
  if (param_2 != *(int *)(param_1 + 0x10)) {
    *(int *)(param_1 + 0x10) = param_2;
    FUN_00412ddc(param_1,'\x01');
  }
  return;
}


