
/* ==== FUN_004453f8 @ 004453f8 ==== 
 * signature: undefined __register FUN_004453f8(void)
 * body: 004453f8-00445423
 */

void FUN_004453f8(void)

{
  if ((DAT_0050b7bc != (HMODULE)0x0) && (DAT_0050b7bc != (HMODULE)0xffffffff)) {
    (*DAT_0050b7c4)();
    FreeLibrary(DAT_0050b7bc);
  }
  return;
}


