
/* ==== FUN_004226a0 @ 004226a0 ==== 
 * signature: undefined4 __stdcall FUN_004226a0(void)
 * body: 004226a0-004226c7
 */

undefined4 FUN_004226a0(void)

{
  undefined4 *puVar1;
  
  puVar1 = &DAT_0062e0dc;
  do {
    puVar1[-1] = 0xffffffff;
    *puVar1 = 0xffffffff;
    puVar1[1] = 0xffffffff;
    puVar1[3] = 0;
    puVar1[4] = 0;
    puVar1 = puVar1 + 6;
  } while ((int)puVar1 < 0x62e19c);
  return 1;
}


