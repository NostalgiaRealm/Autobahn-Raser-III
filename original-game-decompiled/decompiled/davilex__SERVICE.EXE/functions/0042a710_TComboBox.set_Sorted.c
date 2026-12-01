
/* ==== TComboBox.set_Sorted @ 0042a710 ==== 
 * signature: undefined __register TComboBox.set_Sorted(int param_1, char param_2)
 * body: 0042a710-0042a723
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

void TComboBox_set_Sorted(int param_1,char param_2)

{
  if (param_2 != *(char *)(param_1 + 0x1f5)) {
    *(char *)(param_1 + 0x1f5) = param_2;
    FUN_004349ac(param_1);
  }
  return;
}


