
/* ==== FUN_00423504 @ 00423504 ==== 
 * signature: undefined __register FUN_00423504(void)
 * body: 00423504-0042353a
 */

void FUN_00423504(void)

{
  if (DAT_005256b8 == (HMODULE)0x0) {
    DAT_005256b8 = GetModuleHandleA("comctl32.dll");
    if (DAT_005256b8 != (HMODULE)0x0) {
      DAT_005256bc = GetProcAddress(DAT_005256b8,"InitCommonControlsEx");
    }
  }
  return;
}


