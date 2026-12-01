
/* ==== FUN_005a9afd @ 005a9afd ==== 
 * signature: undefined4 __cdecl FUN_005a9afd(uint param_1)
 * body: 005a9afd-005a9b39
 */

undefined4 __cdecl FUN_005a9afd(uint param_1)

{
  if ((param_1 < DAT_007aaf40) &&
     ((*(byte *)((&DAT_007aae40)[(int)param_1 >> 5] + 4 + (param_1 & 0x1f) * 8) & 1) != 0)) {
    return *(undefined4 *)((&DAT_007aae40)[(int)param_1 >> 5] + (param_1 & 0x1f) * 8);
  }
  DAT_007a8a14 = 0;
  DAT_007a8a10 = 9;
  return 0xffffffff;
}


