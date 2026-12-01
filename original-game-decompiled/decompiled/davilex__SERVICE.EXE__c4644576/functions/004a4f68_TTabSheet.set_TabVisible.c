
/* ==== TTabSheet.set_TabVisible @ 004a4f68 ==== 
 * signature: undefined TTabSheet.set_TabVisible(void)
 * body: 004a4f68-004a4f7b
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

void TTabSheet_set_TabVisible(int param_1,char param_2)

{
  if (param_2 != *(char *)(param_1 + 0x1f8)) {
    *(char *)(param_1 + 0x1f8) = param_2;
    FUN_004a4f7c(param_1);
  }
  return;
}


