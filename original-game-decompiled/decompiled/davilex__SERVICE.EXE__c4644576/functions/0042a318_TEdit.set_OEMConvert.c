
/* ==== TEdit.set_OEMConvert @ 0042a318 ==== 
 * signature: undefined TEdit.set_OEMConvert(void)
 * body: 0042a318-0042a32b
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

void TEdit_set_OEMConvert(int param_1,char param_2)

{
  if (param_2 != *(char *)(param_1 + 0x1fa)) {
    *(char *)(param_1 + 0x1fa) = param_2;
    FUN_00435c64(param_1);
  }
  return;
}


