
/* ==== FUN_00440d40 @ 00440d40 ==== 
 * signature: undefined __stdcall FUN_00440d40(void)
 * body: 00440d40-00440d7a
 */

void FUN_00440d40(void)

{
  if (DAT_00756644 != 0) {
    FUN_004d9360((byte *)s_Loading_anims_for_8_bit_mode_005f2568);
    FUN_00458c60(2);
    FUN_00458d40();
    return;
  }
  FUN_004d9360((byte *)s_Loading_anims_for_16_bit_mode_005f2588);
  FUN_00458c60(2);
  FUN_00458e20();
  return;
}


