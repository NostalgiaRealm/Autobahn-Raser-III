
/* ==== TStatusPanel.set_Width @ 0049d668 ==== 
 * signature: undefined __register TStatusPanel.set_Width(int param_1, int param_2)
 * body: 0049d668-0049d677
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

void TStatusPanel_set_Width(int param_1,int param_2)

{
  if (param_2 != *(int *)(param_1 + 0x10)) {
    *(int *)(param_1 + 0x10) = param_2;
    FUN_0041283c(param_1,'\x01');
  }
  return;
}


