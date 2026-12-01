
/* ==== FUN_005b2606 @ 005b2606 ==== 
 * signature: undefined4 * __stdcall FUN_005b2606(void)
 * body: 005b2606-005b26b6
 */

undefined4 * FUN_005b2606(void)

{
  undefined4 *puVar1;
  LPVOID pvVar2;
  
  if (DAT_007aae34 == DAT_007aae24) {
    pvVar2 = HeapReAlloc(DAT_007aae3c,0,DAT_007aae38,(DAT_007aae24 * 5 + 0x50) * 4);
    if (pvVar2 == (LPVOID)0x0) {
      return (undefined4 *)0x0;
    }
    DAT_007aae24 = DAT_007aae24 + 0x10;
    DAT_007aae38 = pvVar2;
  }
  puVar1 = (undefined4 *)((int)DAT_007aae38 + DAT_007aae34 * 0x14);
  pvVar2 = HeapAlloc(DAT_007aae3c,8,0x41c4);
  puVar1[4] = pvVar2;
  if (pvVar2 != (LPVOID)0x0) {
    pvVar2 = VirtualAlloc((LPVOID)0x0,0x100000,0x2000,4);
    puVar1[3] = pvVar2;
    if (pvVar2 != (LPVOID)0x0) {
      puVar1[2] = 0xffffffff;
      *puVar1 = 0;
      puVar1[1] = 0;
      DAT_007aae34 = DAT_007aae34 + 1;
      *(undefined4 *)puVar1[4] = 0xffffffff;
      return puVar1;
    }
    HeapFree(DAT_007aae3c,0,(LPVOID)puVar1[4]);
  }
  return (undefined4 *)0x0;
}


