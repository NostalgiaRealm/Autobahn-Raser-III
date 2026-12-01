
/* ==== FUN_00450664 @ 00450664 ==== 
 * signature: undefined __stdcall FUN_00450664(void)
 * body: 00450664-0045066f
 */

void FUN_00450664(void)

{
  DWORD DVar1;
  
  if (DAT_007568f8 != 0) {
    DVar1 = GetTickCount();
    if (9999 < (int)(DVar1 - DAT_007568e0)) {
      DAT_007568e0 = DVar1;
    }
  }
  return;
}


