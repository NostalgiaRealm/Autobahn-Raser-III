
/* ==== TServiceItemComboBox.set_ListView @ 004f5740 ==== 
 * signature: undefined TServiceItemComboBox.set_ListView(void)
 * body: 004f5740-004f579d
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

void TServiceItemComboBox_set_ListView(int param_1,int param_2)

{
  if (param_2 != *(int *)(param_1 + 0x24c)) {
    if (param_2 == 0) {
      FUN_00403e14("Assertion failure");
    }
    *(int *)(param_1 + 0x24c) = param_2;
    *(int *)(*(int *)(param_1 + 0x24c) + 0x2fc) = param_1;
    FUN_004f581c(param_1);
  }
  return;
}


