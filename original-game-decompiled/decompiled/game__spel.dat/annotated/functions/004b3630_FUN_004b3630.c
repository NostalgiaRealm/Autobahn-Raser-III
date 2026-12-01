
/* ==== FUN_004b3630 @ 004b3630 ==== 
 * signature: undefined __fastcall FUN_004b3630(int param_1)
 * body: 004b3630-004b3683
 */

void __fastcall FUN_004b3630(int param_1)

{
  if (*(int *)(param_1 + 0x10) == 1) {
    FUN_004d9360((byte *)s_T_ARRAY___deleting___16_16s___16_00604b14);
    FUN_00599079(*(LPVOID *)(param_1 + 4));
  }
  if (*(int *)(param_1 + 0x10) != 0) {
    FUN_00599079(*(LPVOID *)(param_1 + 0x14));
    *(undefined4 *)(param_1 + 0x10) = 0;
  }
  FUN_004d9360((byte *)s___done_deleting_T_ARRAY_00604af8);
  return;
}


