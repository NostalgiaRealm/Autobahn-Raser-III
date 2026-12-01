
/* ==== thunk_FUN_00475c28 @ 00475ecb ==== 
 * signature: undefined __register thunk_FUN_00475c28(uint param_1)
 * body: 00475ecb-00475ecf
 * thunk to: FUN_00475c28
 */

void thunk_FUN_00475c28(uint param_1)

{
  DAT_005087ec = param_1 & 0xffff;
  DAT_005087f0 = (uint)*(ushort *)(&DAT_00476de2 + DAT_005087ec * 2);
  FUN_0047945d();
  return;
}


