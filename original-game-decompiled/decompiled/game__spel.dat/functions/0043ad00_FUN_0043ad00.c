
/* ==== FUN_0043ad00 @ 0043ad00 ==== 
 * signature: undefined __stdcall FUN_0043ad00(void)
 * body: 0043ad00-0043ad67
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0043ad00(void)

{
  DAT_0071e370 = DAT_0071e370 + 1;
  DAT_0071e360 = DAT_005ef8dc;
  DAT_0071e368 = DAT_0071e318;
  if (DAT_005ef8dc == 3) {
    *(undefined4 *)(DAT_00756808 * 0xf0 + 0x54 + DAT_00770c00) = 1;
  }
  FUN_0043aa80();
  FUN_0043a930();
  DAT_0071e35c = 0;
  FUN_0043a9b0();
  _DAT_0071e36c = GetTickCount();
  return;
}


