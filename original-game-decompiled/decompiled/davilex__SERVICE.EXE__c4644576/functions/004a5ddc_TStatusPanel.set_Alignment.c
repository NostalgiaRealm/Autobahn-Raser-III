
/* ==== TStatusPanel.set_Alignment @ 004a5ddc ==== 
 * signature: undefined __register TStatusPanel.set_Alignment(int param_1, char param_2)
 * body: 004a5ddc-004a5deb
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

void TStatusPanel_set_Alignment(int param_1,char param_2)

{
  if (param_2 != *(char *)(param_1 + 0x14)) {
    *(char *)(param_1 + 0x14) = param_2;
    FUN_00412ddc(param_1,'\0');
  }
  return;
}


