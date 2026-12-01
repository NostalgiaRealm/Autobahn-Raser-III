
/* ==== FUN_00480544 @ 00480544 ==== 
 * signature: undefined __register FUN_00480544(uint param_1)
 * body: 00480544-00480578
 */

void FUN_00480544(uint param_1)

{
  DAT_00521924 = param_1 & 0xffff;
  DAT_00521928 = (uint)*(ushort *)(&DAT_004816fe + DAT_00521924 * 2);
  FUN_00483d79();
  return;
}


