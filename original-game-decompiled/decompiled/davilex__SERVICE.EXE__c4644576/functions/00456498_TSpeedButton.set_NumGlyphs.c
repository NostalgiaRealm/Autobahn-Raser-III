
/* ==== TSpeedButton.set_NumGlyphs @ 00456498 ==== 
 * signature: undefined __register TSpeedButton.set_NumGlyphs(int * param_1, byte param_2)
 * body: 00456498-004564c2
 * note: Name source: Delphi RTTI property accessor
 */

/* WARNING: Removing unreachable block (ram,0x0045649f) */
/* Name source: Delphi RTTI property accessor */

void TSpeedButton_set_NumGlyphs(int *param_1,byte param_2)

{
  if (4 < param_2) {
    param_2 = 4;
  }
  if (param_2 != *(byte *)(param_1[0x4b] + 0x20)) {
    FUN_0045537c(param_1[0x4b],param_2);
    (**(code **)(*param_1 + 0x74))();
  }
  return;
}


