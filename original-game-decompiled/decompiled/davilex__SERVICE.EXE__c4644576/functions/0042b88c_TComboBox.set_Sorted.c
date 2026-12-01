
/* ==== TComboBox.set_Sorted @ 0042b88c ==== 
 * signature: undefined __register TComboBox.set_Sorted(int param_1, char param_2)
 * body: 0042b88c-0042b89f
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

void TComboBox_set_Sorted(int param_1,char param_2)

{
  if (param_2 != *(char *)(param_1 + 0x1f9)) {
    *(char *)(param_1 + 0x1f9) = param_2;
    FUN_00435c64(param_1);
  }
  return;
}


