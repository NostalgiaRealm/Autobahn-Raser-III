
/* ==== FUN_004dd099 @ 004dd099 ==== 
 * signature: undefined __stdcall FUN_004dd099(void)
 * body: 004dd099-004dd0dd
 */

void FUN_004dd099(void)

{
  undefined4 *puVar1;
  
  puVar1 = &DAT_0060a808;
  do {
    if ((HGDIOBJ)*puVar1 != (HGDIOBJ)0x0) {
      DeleteObject((HGDIOBJ)*puVar1);
      *puVar1 = 0;
    }
    puVar1 = puVar1 + 4;
  } while ((int)puVar1 < 0x60a908);
  DAT_0079b6a8 = 0;
  DAT_0060a800 = 0xffffffff;
  return;
}


