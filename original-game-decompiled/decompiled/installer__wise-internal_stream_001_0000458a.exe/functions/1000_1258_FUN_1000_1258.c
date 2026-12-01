
/* ==== FUN_1000_1258 @ 1000:1258 ==== 
 * signature: undefined __cdecl16near FUN_1000_1258(void)
 * body: 1000:1258-1000:1284
 */

void __cdecl16near FUN_1000_1258(void)

{
  undefined2 uVar1;
  uint in_AX;
  uint *puVar2;
  int in_DX;
  
  uVar1 = DAT_1018_037c;
  LOCK();
  DAT_1018_037c = 0x1000;
  UNLOCK();
  puVar2 = FUN_1000_0e8b(in_AX);
  DAT_1018_037c = uVar1;
  if (in_DX != 0 || puVar2 != (uint *)0x0) {
    return;
  }
  FUN_1000_131e();
  return;
}


