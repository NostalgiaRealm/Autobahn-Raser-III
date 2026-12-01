
/* ==== TFont.get_Charset @ 0041c06c ==== 
 * signature: undefined4 __register TFont.get_Charset(int param_1)
 * body: 0041c06c-0041c072
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

undefined4 TFont_get_Charset(int param_1)

{
  return CONCAT31((int3)((uint)*(int *)(param_1 + 0x10) >> 8),
                  *(undefined1 *)(*(int *)(param_1 + 0x10) + 0x1a));
}


