
/* ==== TServiceItemComboBox.set_ListView @ 0050f69c ==== 
 * signature: undefined TServiceItemComboBox.set_ListView(void)
 * body: 0050f69c-0050f6f9
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

void TServiceItemComboBox_set_ListView(int param_1,int param_2)

{
  if (param_2 != *(int *)(param_1 + 0x250)) {
    if (param_2 == 0) {
      FUN_00403ebc("Assertion failure");
    }
    *(int *)(param_1 + 0x250) = param_2;
    *(int *)(*(int *)(param_1 + 0x250) + 0x348) = param_1;
    FUN_0050f774(param_1);
  }
  return;
}


