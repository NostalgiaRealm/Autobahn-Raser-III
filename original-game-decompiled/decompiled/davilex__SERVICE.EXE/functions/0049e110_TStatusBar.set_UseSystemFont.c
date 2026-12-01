
/* ==== TStatusBar.set_UseSystemFont @ 0049e110 ==== 
 * signature: undefined __register TStatusBar.set_UseSystemFont(int param_1, char param_2)
 * body: 0049e110-0049e13c
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

void TStatusBar_set_UseSystemFont(int param_1,char param_2)

{
  if ((param_2 != *(char *)(param_1 + 0x1fa)) &&
     (*(char *)(param_1 + 0x1fa) = param_2, param_2 != '\0')) {
    if (*(char *)(param_1 + 0x49) != '\0') {
      TLabel_set_ParentFont(param_1,'\0');
    }
    FUN_0049dcec(param_1);
  }
  return;
}


