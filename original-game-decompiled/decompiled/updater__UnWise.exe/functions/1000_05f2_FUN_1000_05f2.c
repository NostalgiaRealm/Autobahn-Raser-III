
/* ==== FUN_1000_05f2 @ 1000:05f2 ==== 
 * signature: undefined __cdecl16near FUN_1000_05f2(void)
 * body: 1000:05f2-1000:061c
 */

void __cdecl16near FUN_1000_05f2(void)

{
  undefined2 uVar1;
  uint in_AX;
  long lVar2;
  
  uVar1 = DAT_1008_0142;
  LOCK();
  DAT_1008_0142 = 0x1000;
  UNLOCK();
  lVar2 = FUN_1000_1619(in_AX);
  DAT_1008_0142 = uVar1;
  if (lVar2 != 0) {
    return;
  }
  FUN_1000_0556();
  return;
}


