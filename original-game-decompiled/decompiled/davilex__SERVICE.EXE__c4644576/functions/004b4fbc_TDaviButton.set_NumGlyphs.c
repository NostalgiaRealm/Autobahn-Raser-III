
/* ==== TDaviButton.set_NumGlyphs @ 004b4fbc ==== 
 * signature: undefined __register TDaviButton.set_NumGlyphs(int * param_1, byte param_2)
 * body: 004b4fbc-004b500b
 * note: Name source: Delphi RTTI property accessor
 */

/* WARNING: Removing unreachable block (ram,0x004b4fce) */
/* Name source: Delphi RTTI property accessor */

void TDaviButton_set_NumGlyphs(int *param_1,byte param_2)

{
  byte local_9;
  
  local_9 = param_2;
  if (4 < param_2) {
    local_9 = 4;
  }
  if (*(byte *)(param_1[0x81] + 0x20) != local_9) {
    FUN_004b2538(param_1[0x81],local_9);
    (**(code **)(*param_1 + 0x74))();
  }
  return;
}


