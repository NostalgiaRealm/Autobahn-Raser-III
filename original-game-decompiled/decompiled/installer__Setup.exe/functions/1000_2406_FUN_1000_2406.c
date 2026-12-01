
/* ==== FUN_1000_2406 @ 1000:2406 ==== 
 * signature: undefined __cdecl16near FUN_1000_2406(void)
 * body: 1000:2406-1000:24c4
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl16near FUN_1000_2406(void)

{
  uint uVar1;
  bool bVar2;
  undefined4 uVar3;
  undefined4 local_6;
  
  uVar3 = CONCAT22(DAT_1008_0410,DAT_1008_040e);
  if (DAT_1008_041a != 0) {
    if (DAT_1008_03fe == 0 && DAT_1008_03fc == (byte *)0x0) {
      if ((DAT_1008_03ae & 1) != 0) {
        bVar2 = CARRY2(DAT_1008_039a,DAT_1008_041a);
        DAT_1008_039a = DAT_1008_039a + DAT_1008_041a;
        DAT_1008_039c = DAT_1008_039c + (uint)bVar2;
      }
      uVar1 = (*DAT_1008_0430)();
      if (uVar1 != DAT_1008_041a) {
        DAT_1008_03a0 = 1;
        DAT_1008_03a2 = 1;
      }
    }
    uVar3 = FUN_1000_299c(DAT_1008_041a,DAT_1008_0374,DAT_1008_0376);
    if (DAT_1008_03fe == 0 && DAT_1008_03fc == (byte *)0x0) {
      DAT_1008_041a = 0;
    }
    else {
      local_6 = (byte *)CONCAT22(DAT_1008_0376,DAT_1008_0374);
      while( true ) {
        DAT_1008_0410 = (undefined2)((ulong)uVar3 >> 0x10);
        DAT_1008_040e = (undefined2)uVar3;
        if (DAT_1008_041a == 0) break;
        *_DAT_1008_03fc = *local_6;
        uVar3 = CONCAT22(DAT_1008_0410,DAT_1008_040e);
        _DAT_1008_03fc =
             (byte *)CONCAT22(DAT_1008_03fe + (-(uint)((byte *)0xfffe < DAT_1008_03fc) & 0x6c),
                              DAT_1008_03fc + 1);
        local_6 = (byte *)CONCAT22(local_6._2_2_ +
                                   (-(uint)((byte *)0xfffe < (byte *)local_6) & 0x6c),
                                   (byte *)local_6 + 1);
        DAT_1008_041a = DAT_1008_041a - 1;
      }
    }
  }
  DAT_1008_0410 = (undefined2)((ulong)uVar3 >> 0x10);
  DAT_1008_040e = (undefined2)uVar3;
  return;
}


