
/* ==== FUN_00483ab1 @ 00483ab1 ==== 
 * signature: undefined __register FUN_00483ab1(void)
 * body: 00483ab1-00483acf
 */

void FUN_00483ab1(void)

{
  if (DAT_0052249c != 0) {
    DAT_0052249c = 0;
    DeleteCriticalSection((LPCRITICAL_SECTION)&DAT_00525980);
  }
  return;
}


