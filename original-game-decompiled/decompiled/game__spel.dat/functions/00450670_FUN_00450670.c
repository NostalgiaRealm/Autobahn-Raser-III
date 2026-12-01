
/* ==== FUN_00450670 @ 00450670 ==== 
 * signature: undefined __stdcall FUN_00450670(void)
 * body: 00450670-00450696
 */

void FUN_00450670(void)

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


