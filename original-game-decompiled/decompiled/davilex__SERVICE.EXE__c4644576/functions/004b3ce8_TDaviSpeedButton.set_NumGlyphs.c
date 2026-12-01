
/* ==== TDaviSpeedButton.set_NumGlyphs @ 004b3ce8 ==== 
 * signature: undefined __register TDaviSpeedButton.set_NumGlyphs(int * param_1, byte param_2)
 * body: 004b3ce8-004b3d37
 * note: Name source: Delphi RTTI property accessor
 */

/* WARNING: Removing unreachable block (ram,0x004b3cfa) */
/* Name source: Delphi RTTI property accessor */

void TDaviSpeedButton_set_NumGlyphs(int *param_1,byte param_2)

{
  byte local_9;
  
  local_9 = param_2;
  if (4 < param_2) {
    local_9 = 4;
  }
  if (*(byte *)(param_1[0x4d] + 0x20) != local_9) {
    FUN_004b2538(param_1[0x4d],local_9);
    (**(code **)(*param_1 + 0x74))();
  }
  return;
}


