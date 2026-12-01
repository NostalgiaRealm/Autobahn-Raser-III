
/* ==== TDaviButton.set_NumGlyphs @ 004d1b24 ==== 
 * signature: undefined __register TDaviButton.set_NumGlyphs(int * param_1, byte param_2)
 * body: 004d1b24-004d1b73
 * note: Name source: Delphi RTTI property accessor
 */

/* WARNING: Removing unreachable block (ram,0x004d1b36) */
/* Name source: Delphi RTTI property accessor */

void TDaviButton_set_NumGlyphs(int *param_1,byte param_2)

{
  byte local_9;
  
  local_9 = param_2;
  if (4 < param_2) {
    local_9 = 4;
  }
  if (*(byte *)(param_1[0x7f] + 0x20) != local_9) {
    FUN_004cf41c(param_1[0x7f],local_9);
    (**(code **)(*param_1 + 0x78))();
  }
  return;
}


