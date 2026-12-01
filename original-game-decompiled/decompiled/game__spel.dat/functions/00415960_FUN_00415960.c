
/* ==== FUN_00415960 @ 00415960 ==== 
 * signature: undefined __cdecl FUN_00415960(int param_1)
 * body: 00415960-004159d5
 */

void __cdecl FUN_00415960(int param_1)

{
  if (*(float *)(&DAT_0062c978 + param_1 * 0x38) < 0.0) {
    if (((&DAT_0062c968)[param_1 * 0xe] & 3) == 2) {
      (&DAT_0062c95c)[param_1 * 0xe] = 4;
    }
    else if (((&DAT_0062c968)[param_1 * 0xe] & 3) == 3) {
      (&DAT_0062c95c)[param_1 * 0xe] = 5;
    }
    else {
      (&DAT_0062c95c)[param_1 * 0xe] = *(undefined4 *)(&DAT_0062c960 + param_1 * 0x38);
    }
    *(undefined4 *)((&DAT_0062c958)[param_1 * 0xe] * 0xf0 + 0x60 + DAT_00770c00) = 1;
  }
  return;
}


