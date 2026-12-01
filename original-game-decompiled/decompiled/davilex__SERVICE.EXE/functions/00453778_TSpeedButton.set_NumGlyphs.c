
/* ==== TSpeedButton.set_NumGlyphs @ 00453778 ==== 
 * signature: undefined __register TSpeedButton.set_NumGlyphs(int * param_1, byte param_2)
 * body: 00453778-004537a2
 * note: Name source: Delphi RTTI property accessor
 */

/* WARNING: Removing unreachable block (ram,0x0045377f) */
/* Name source: Delphi RTTI property accessor */

void TSpeedButton_set_NumGlyphs(int *param_1,byte param_2)

{
  if (4 < param_2) {
    param_2 = 4;
  }
  if (param_2 != *(byte *)(param_1[0x47] + 0x20)) {
    FUN_00452658(param_1[0x47],param_2);
    (**(code **)(*param_1 + 0x78))();
  }
  return;
}


