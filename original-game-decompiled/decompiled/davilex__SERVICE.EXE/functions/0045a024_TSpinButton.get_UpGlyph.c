
/* ==== TSpinButton.get_UpGlyph @ 0045a024 ==== 
 * signature: undefined4 __register TSpinButton.get_UpGlyph(int param_1)
 * body: 0045a024-0045a044
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

undefined4 TSpinButton_get_UpGlyph(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = TSpeedButton_get_Glyph(*(int *)(param_1 + 0x1ec));
  return uVar1;
}


