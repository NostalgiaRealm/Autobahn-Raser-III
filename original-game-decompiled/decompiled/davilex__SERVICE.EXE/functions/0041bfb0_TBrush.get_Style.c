
/* ==== TBrush.get_Style @ 0041bfb0 ==== 
 * signature: undefined4 __register TBrush.get_Style(int param_1)
 * body: 0041bfb0-0041bfb6
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

undefined4 TBrush_get_Style(int param_1)

{
  return CONCAT31((int3)((uint)*(int *)(param_1 + 0xc) >> 8),
                  *(undefined1 *)(*(int *)(param_1 + 0xc) + 0x1c));
}


