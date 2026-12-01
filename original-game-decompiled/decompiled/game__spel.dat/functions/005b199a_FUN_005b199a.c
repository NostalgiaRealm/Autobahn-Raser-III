
/* ==== FUN_005b199a @ 005b199a ==== 
 * signature: undefined __stdcall FUN_005b199a(void)
 * body: 005b199a-005b19d2
 */

void FUN_005b199a(void)

{
  if ((DAT_007a8a08 == 1) || ((DAT_007a8a08 == 0 && (DAT_00622984 == 1)))) {
    FUN_005b19d3(0xfc);
    if (DAT_007a8c24 != (code *)0x0) {
      (*DAT_007a8c24)();
    }
    FUN_005b19d3(0xff);
  }
  return;
}


