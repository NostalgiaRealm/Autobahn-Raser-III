
/* ==== TDaviSpeedButton.get_NumGlyphs @ 004b3cc8 ==== 
 * signature: undefined4 __register TDaviSpeedButton.get_NumGlyphs(int param_1)
 * body: 004b3cc8-004b3ce6
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

undefined4 TDaviSpeedButton_get_NumGlyphs(int param_1)

{
  return CONCAT31((int3)((uint)*(int *)(param_1 + 0x134) >> 8),
                  *(undefined1 *)(*(int *)(param_1 + 0x134) + 0x20));
}


