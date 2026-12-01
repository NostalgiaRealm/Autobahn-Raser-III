
/* ==== TRichEdit.get_PlainText @ 004a037c ==== 
 * signature: undefined4 __register TRichEdit.get_PlainText(int param_1)
 * body: 004a037c-004a0385
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

undefined4 TRichEdit_get_PlainText(int param_1)

{
  return CONCAT31((int3)((uint)*(int *)(param_1 + 0x22c) >> 8),
                  *(undefined1 *)(*(int *)(param_1 + 0x22c) + 0x10));
}


