
/* ==== TDaviSpeedButton.get_NumGlyphs @ 004d08e0 ==== 
 * signature: undefined4 __register TDaviSpeedButton.get_NumGlyphs(int param_1)
 * body: 004d08e0-004d08fe
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

undefined4 TDaviSpeedButton_get_NumGlyphs(int param_1)

{
  return CONCAT31((int3)((uint)*(int *)(param_1 + 0x124) >> 8),
                  *(undefined1 *)(*(int *)(param_1 + 0x124) + 0x20));
}


