
/* ==== FUN_005b1925 @ 005b1925 ==== 
 * signature: undefined __stdcall FUN_005b1925(void)
 * body: 005b1925-005b1999
 */

void FUN_005b1925(void)

{
  int iVar1;
  undefined4 *puVar2;
  
  iVar1 = 0;
  if (0 < DAT_007aae34) {
    puVar2 = (undefined4 *)((int)DAT_007aae38 + 0xc);
    do {
      VirtualFree((LPVOID)*puVar2,0x100000,0x4000);
      VirtualFree((LPVOID)*puVar2,0,0x8000);
      HeapFree(DAT_007aae3c,0,(LPVOID)puVar2[1]);
      puVar2 = puVar2 + 5;
      iVar1 = iVar1 + 1;
    } while (iVar1 < DAT_007aae34);
  }
  HeapFree(DAT_007aae3c,0,DAT_007aae38);
  HeapDestroy(DAT_007aae3c);
  return;
}


