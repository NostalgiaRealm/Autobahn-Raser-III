
/* ==== FUN_00475d54 @ 00475d54 ==== 
 * signature: undefined __register FUN_00475d54(uint param_1, undefined4 param_2, undefined4 param_3)
 * body: 00475d54-00475d58
 */

void FUN_00475d54(uint param_1,undefined4 param_2,undefined4 param_3)

{
  DAT_005087ec = param_1 & 0xffff;
  DAT_005087f0 = (uint)*(ushort *)(&DAT_00476de2 + DAT_005087ec * 2);
  FUN_0047945d();
  return;
}


