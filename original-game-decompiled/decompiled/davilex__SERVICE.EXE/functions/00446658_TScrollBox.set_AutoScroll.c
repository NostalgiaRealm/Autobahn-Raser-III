
/* ==== TScrollBox.set_AutoScroll @ 00446658 ==== 
 * signature: undefined __register TScrollBox.set_AutoScroll(int param_1, char param_2)
 * body: 00446658-00446691
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

void TScrollBox_set_AutoScroll(int param_1,char param_2)

{
  if (param_2 != *(char *)(param_1 + 500)) {
    *(char *)(param_1 + 500) = param_2;
    if (param_2 == '\0') {
      TControlScrollBar_set_Range(*(int *)(param_1 + 0x1ec),0);
      TControlScrollBar_set_Range(*(int *)(param_1 + 0x1f0),0);
    }
    else {
      FUN_00446634(param_1);
    }
  }
  return;
}


