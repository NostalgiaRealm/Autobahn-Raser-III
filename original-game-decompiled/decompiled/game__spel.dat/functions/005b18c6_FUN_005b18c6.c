
/* ==== FUN_005b18c6 @ 005b18c6 ==== 
 * signature: undefined __stdcall FUN_005b18c6(void)
 * body: 005b18c6-005b18e8
 */

void FUN_005b18c6(void)

{
  undefined4 *puVar1;
  
  puVar1 = &DAT_007aae40;
  do {
    if ((LPVOID)*puVar1 != (LPVOID)0x0) {
      FUN_005a95cc((LPVOID)*puVar1);
      *puVar1 = 0;
    }
    puVar1 = puVar1 + 1;
  } while ((int)puVar1 < 0x7aaf40);
  return;
}


