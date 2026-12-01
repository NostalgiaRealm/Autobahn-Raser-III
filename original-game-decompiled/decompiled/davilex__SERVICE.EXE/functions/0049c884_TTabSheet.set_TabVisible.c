
/* ==== TTabSheet.set_TabVisible @ 0049c884 ==== 
 * signature: undefined TTabSheet.set_TabVisible(void)
 * body: 0049c884-0049c897
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

void TTabSheet_set_TabVisible(int param_1,char param_2)

{
  if (param_2 != *(char *)(param_1 + 500)) {
    *(char *)(param_1 + 500) = param_2;
    FUN_0049c898(param_1);
  }
  return;
}


