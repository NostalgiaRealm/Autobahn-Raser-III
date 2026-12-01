
/* ==== thunk_FUN_00475c28 @ 00476cf4 ==== 
 * signature: undefined __register thunk_FUN_00475c28(uint param_1)
 * body: 00476cf4-00476cf8
 * thunk to: FUN_00475c28
 */

void thunk_FUN_00475c28(uint param_1)

{
  DAT_005087ec = param_1 & 0xffff;
  DAT_005087f0 = (uint)*(ushort *)(&DAT_00476de2 + DAT_005087ec * 2);
  FUN_0047945d();
  return;
}


