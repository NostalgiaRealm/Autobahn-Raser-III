
/* ==== TEdit.set_CharCase @ 0042a2c0 ==== 
 * signature: undefined TEdit.set_CharCase(void)
 * body: 0042a2c0-0042a2d3
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

void TEdit_set_CharCase(int param_1,char param_2)

{
  if (param_2 != *(char *)(param_1 + 0x1fb)) {
    *(char *)(param_1 + 0x1fb) = param_2;
    FUN_00435c64(param_1);
  }
  return;
}


