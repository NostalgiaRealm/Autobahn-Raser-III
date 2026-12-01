
/* ==== TSpinButton.get_DownGlyph @ 0045d030 ==== 
 * signature: undefined TSpinButton.get_DownGlyph(void)
 * body: 0045d030-0045d050
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

undefined4 TSpinButton_get_DownGlyph(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = TSpeedButton_get_Glyph(*(int *)(param_1 + 500));
  return uVar1;
}


