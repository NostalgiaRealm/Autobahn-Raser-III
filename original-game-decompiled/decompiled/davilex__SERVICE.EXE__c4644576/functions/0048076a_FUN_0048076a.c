
/* ==== FUN_0048076a @ 0048076a ==== 
 * signature: undefined __register FUN_0048076a(uint param_1, undefined4 param_2, undefined4 param_3)
 * body: 0048076a-0048076e
 */

void FUN_0048076a(uint param_1,undefined4 param_2,undefined4 param_3)

{
  DAT_00521924 = param_1 & 0xffff;
  DAT_00521928 = (uint)*(ushort *)(&DAT_004816fe + DAT_00521924 * 2);
  FUN_00483d79();
  return;
}


