
/* ==== TPen.get_Style @ 0041bc8c ==== 
 * signature: undefined4 __register TPen.get_Style(int param_1)
 * body: 0041bc8c-0041bc92
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

undefined4 TPen_get_Style(int param_1)

{
  return CONCAT31((int3)((uint)*(int *)(param_1 + 0xc) >> 8),
                  *(undefined1 *)(*(int *)(param_1 + 0xc) + 0x1c));
}


