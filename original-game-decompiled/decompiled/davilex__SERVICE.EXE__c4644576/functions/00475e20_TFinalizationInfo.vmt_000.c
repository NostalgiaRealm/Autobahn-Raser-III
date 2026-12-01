
/* ==== TFinalizationInfo.vmt_000 @ 00475e20 ==== 
 * signature: undefined TFinalizationInfo.vmt_000(void)
 * body: 00475e20-00475e3a
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TFinalizationInfo_vmt_000(int param_1)

{
  if (*(char *)(param_1 + 4) != '\0') {
    (**(code **)(param_1 + 0xc))();
  }
  return;
}


