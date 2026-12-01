
/* ==== TControlScrollBar.set_Size @ 00446130 ==== 
 * signature: undefined TControlScrollBar.set_Size(void)
 * body: 00446130-00446164
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

void TControlScrollBar_set_Size(int param_1,int param_2)

{
  if (param_2 != *(int *)(param_1 + 0x30)) {
    if (param_2 == 0) {
      param_2 = (**(code **)PTR_DAT_0050a6a0)();
    }
    *(int *)(param_1 + 0x30) = param_2;
    *(undefined1 *)(param_1 + 0x44) = 1;
    FUN_004466b4(*(int *)(param_1 + 4));
  }
  return;
}


