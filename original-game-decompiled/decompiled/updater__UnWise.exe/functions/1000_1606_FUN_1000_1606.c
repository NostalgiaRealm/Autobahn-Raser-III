
/* ==== FUN_1000_1606 @ 1000:1606 ==== 
 * signature: undefined __cdecl16near FUN_1000_1606(undefined4 param_1)
 * body: 1000:1606-1000:1618
 */

void __cdecl16near FUN_1000_1606(undefined4 param_1)

{
  byte *pbVar1;
  int iVar2;
  
  iVar2 = (int)((ulong)param_1 >> 0x10);
  if (iVar2 != 0) {
    pbVar1 = (byte *)((int)param_1 + -2);
    *pbVar1 = *pbVar1 | 1;
  }
  return;
}


