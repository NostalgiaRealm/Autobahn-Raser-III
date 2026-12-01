
/* ==== thunk_FUN_00480544 @ 00481610 ==== 
 * signature: undefined __register thunk_FUN_00480544(uint param_1)
 * body: 00481610-00481614
 * thunk to: FUN_00480544
 */

void thunk_FUN_00480544(uint param_1)

{
  DAT_00521924 = param_1 & 0xffff;
  DAT_00521928 = (uint)*(ushort *)(&DAT_004816fe + DAT_00521924 * 2);
  FUN_00483d79();
  return;
}


