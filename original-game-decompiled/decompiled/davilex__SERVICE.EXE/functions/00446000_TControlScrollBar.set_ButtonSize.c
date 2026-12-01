
/* ==== TControlScrollBar.set_ButtonSize @ 00446000 ==== 
 * signature: undefined TControlScrollBar.set_ButtonSize(void)
 * body: 00446000-00446034
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

void TControlScrollBar_set_ButtonSize(int param_1,int param_2)

{
  if (param_2 != *(int *)(param_1 + 0x24)) {
    if (param_2 == 0) {
      param_2 = (**(code **)PTR_DAT_0050a6a0)();
    }
    *(int *)(param_1 + 0x24) = param_2;
    *(undefined1 *)(param_1 + 0x44) = 1;
    FUN_004466b4(*(int *)(param_1 + 4));
  }
  return;
}


