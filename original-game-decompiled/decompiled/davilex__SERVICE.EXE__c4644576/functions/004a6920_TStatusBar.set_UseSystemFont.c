
/* ==== TStatusBar.set_UseSystemFont @ 004a6920 ==== 
 * signature: undefined __register TStatusBar.set_UseSystemFont(int param_1, char param_2)
 * body: 004a6920-004a694c
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

void TStatusBar_set_UseSystemFont(int param_1,char param_2)

{
  if ((param_2 != *(char *)(param_1 + 0x1fe)) &&
     (*(char *)(param_1 + 0x1fe) = param_2, param_2 != '\0')) {
    if (*(char *)(param_1 + 0x49) != '\0') {
      TGroupBox_set_ParentFont(param_1,'\0');
    }
    FUN_004a64bc(param_1);
  }
  return;
}


