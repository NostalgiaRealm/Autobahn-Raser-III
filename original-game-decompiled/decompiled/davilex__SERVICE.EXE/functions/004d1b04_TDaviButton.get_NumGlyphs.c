
/* ==== TDaviButton.get_NumGlyphs @ 004d1b04 ==== 
 * signature: undefined TDaviButton.get_NumGlyphs(void)
 * body: 004d1b04-004d1b22
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

undefined4 TDaviButton_get_NumGlyphs(int param_1)

{
  return CONCAT31((int3)((uint)*(int *)(param_1 + 0x1fc) >> 8),
                  *(undefined1 *)(*(int *)(param_1 + 0x1fc) + 0x20));
}


