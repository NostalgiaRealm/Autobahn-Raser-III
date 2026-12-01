
/* ==== FUN_00405404 @ 00405404 ==== 
 * signature: undefined FUN_00405404(void)
 * body: 00405404-00405429
 */

void FUN_00405404(void)

{
  DAT_0040e4cc = TlsAlloc();
  if (DAT_0040e4cc == 0xffffffff) {
    FUN_004032c8(0xe2);
  }
  FUN_004053b4();
  return;
}


