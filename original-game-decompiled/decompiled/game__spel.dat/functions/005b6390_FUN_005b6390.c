
/* ==== FUN_005b6390 @ 005b6390 ==== 
 * signature: byte __cdecl FUN_005b6390(uint param_1)
 * body: 005b6390-005b63b5
 */

byte __cdecl FUN_005b6390(uint param_1)

{
  if (DAT_007aaf40 <= param_1) {
    return 0;
  }
  return *(byte *)((&DAT_007aae40)[(int)param_1 >> 5] + 4 + (param_1 & 0x1f) * 8) & 0x40;
}


