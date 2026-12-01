
/* ==== TDaviSpeedButton.set_NumGlyphs @ 004d0900 ==== 
 * signature: undefined __register TDaviSpeedButton.set_NumGlyphs(int * param_1, byte param_2)
 * body: 004d0900-004d094f
 * note: Name source: Delphi RTTI property accessor
 */

/* WARNING: Removing unreachable block (ram,0x004d0912) */
/* Name source: Delphi RTTI property accessor */

void TDaviSpeedButton_set_NumGlyphs(int *param_1,byte param_2)

{
  byte local_9;
  
  local_9 = param_2;
  if (4 < param_2) {
    local_9 = 4;
  }
  if (*(byte *)(param_1[0x49] + 0x20) != local_9) {
    FUN_004cf41c(param_1[0x49],local_9);
    (**(code **)(*param_1 + 0x78))();
  }
  return;
}


