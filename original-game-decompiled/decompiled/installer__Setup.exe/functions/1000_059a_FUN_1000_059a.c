
/* ==== FUN_1000_059a @ 1000:059a ==== 
 * signature: undefined __cdecl16near FUN_1000_059a(void)
 * body: 1000:059a-1000:05c4
 */

void __cdecl16near FUN_1000_059a(void)

{
  undefined2 uVar1;
  uint in_AX;
  long lVar2;
  
  uVar1 = DAT_1008_01e6;
  LOCK();
  DAT_1008_01e6 = 0x1000;
  UNLOCK();
  lVar2 = FUN_1000_07fb(in_AX);
  DAT_1008_01e6 = uVar1;
  if (lVar2 != 0) {
    return;
  }
  FUN_1000_04fe();
  return;
}


