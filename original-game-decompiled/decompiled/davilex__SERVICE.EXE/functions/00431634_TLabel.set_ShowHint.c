
/* ==== TLabel.set_ShowHint @ 00431634 ==== 
 * signature: undefined __register TLabel.set_ShowHint(int param_1, char param_2)
 * body: 00431634-00431657
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

void TLabel_set_ShowHint(int param_1,char param_2)

{
  if (param_2 != *(char *)(param_1 + 0x85)) {
    *(char *)(param_1 + 0x85) = param_2;
    *(undefined1 *)(param_1 + 0x86) = 0;
    FUN_0043250c(param_1,0xb022,0,0);
  }
  return;
}


