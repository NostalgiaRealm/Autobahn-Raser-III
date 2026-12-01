
/* ==== thunk_FUN_00480544 @ 00480f3a ==== 
 * signature: undefined __register thunk_FUN_00480544(uint param_1)
 * body: 00480f3a-00480f3e
 * thunk to: FUN_00480544
 */

void thunk_FUN_00480544(uint param_1)

{
  DAT_00521924 = param_1 & 0xffff;
  DAT_00521928 = (uint)*(ushort *)(&DAT_004816fe + DAT_00521924 * 2);
  FUN_00483d79();
  return;
}


