
/* ==== FUN_00479195 @ 00479195 ==== 
 * signature: undefined __register FUN_00479195(void)
 * body: 00479195-004791b3
 */

void FUN_00479195(void)

{
  if (DAT_00509364 != 0) {
    DAT_00509364 = 0;
    DeleteCriticalSection((LPCRITICAL_SECTION)&DAT_0050b988);
  }
  return;
}


