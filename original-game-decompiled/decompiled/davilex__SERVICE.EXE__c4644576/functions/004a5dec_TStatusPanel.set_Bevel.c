
/* ==== TStatusPanel.set_Bevel @ 004a5dec ==== 
 * signature: undefined __register TStatusPanel.set_Bevel(int param_1, char param_2)
 * body: 004a5dec-004a5dfb
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

void TStatusPanel_set_Bevel(int param_1,char param_2)

{
  if (param_2 != *(char *)(param_1 + 0x15)) {
    *(char *)(param_1 + 0x15) = param_2;
    FUN_00412ddc(param_1,'\0');
  }
  return;
}


