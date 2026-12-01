
/* ==== TControlScrollBar.set_ThumbSize @ 00446180 ==== 
 * signature: undefined TControlScrollBar.set_ThumbSize(void)
 * body: 00446180-00446194
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

void TControlScrollBar_set_ThumbSize(int param_1,int param_2)

{
  if (param_2 != *(int *)(param_1 + 0x38)) {
    *(int *)(param_1 + 0x38) = param_2;
    *(undefined1 *)(param_1 + 0x44) = 1;
    FUN_004466b4(*(int *)(param_1 + 4));
  }
  return;
}


