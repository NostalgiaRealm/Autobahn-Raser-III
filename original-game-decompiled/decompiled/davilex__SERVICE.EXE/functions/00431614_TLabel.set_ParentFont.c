
/* ==== TLabel.set_ParentFont @ 00431614 ==== 
 * signature: undefined __register TLabel.set_ParentFont(int param_1, char param_2)
 * body: 00431614-00431630
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

void TLabel_set_ParentFont(int param_1,char param_2)

{
  if ((param_2 != *(char *)(param_1 + 0x49)) &&
     (*(char *)(param_1 + 0x49) = param_2, *(int *)(param_1 + 0x24) != 0)) {
    FUN_0043250c(param_1,0xb008,0,0);
  }
  return;
}


