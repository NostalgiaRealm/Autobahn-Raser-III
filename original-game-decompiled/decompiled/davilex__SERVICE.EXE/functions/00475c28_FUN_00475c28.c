
/* ==== FUN_00475c28 @ 00475c28 ==== 
 * signature: undefined __register FUN_00475c28(uint param_1)
 * body: 00475c28-00475c5c
 */

void FUN_00475c28(uint param_1)

{
  DAT_005087ec = param_1 & 0xffff;
  DAT_005087f0 = (uint)*(ushort *)(&DAT_00476de2 + DAT_005087ec * 2);
  FUN_0047945d();
  return;
}


