
/* ==== FUN_00423160 @ 00423160 ==== 
 * signature: undefined __register FUN_00423160(void)
 * body: 00423160-00423196
 */

void FUN_00423160(void)

{
  if (DAT_0050b698 == (HMODULE)0x0) {
    DAT_0050b698 = GetModuleHandleA("comctl32.dll");
    if (DAT_0050b698 != (HMODULE)0x0) {
      DAT_0050b69c = GetProcAddress(DAT_0050b698,"InitCommonControlsEx");
    }
  }
  return;
}


