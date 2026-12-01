
/* ==== FUN_00423ae0 @ 00423ae0 ==== 
 * signature: undefined __stdcall FUN_00423ae0(void)
 * body: 00423ae0-00423b20
 */

void FUN_00423ae0(void)

{
  DWORD DVar1;
  DWORD DVar2;
  
  if (DAT_0062e1ec != 0) {
    DVar1 = GetTickCount();
    DVar2 = GetTickCount();
    if (199 < DVar2 - DAT_0062e1fc) {
      DAT_0062e1f8 = (uint)(DAT_0062e1f8 == 0);
      DAT_0062e1fc = DVar1;
    }
  }
  return;
}


