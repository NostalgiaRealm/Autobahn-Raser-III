
/* ==== FUN_004b8361 @ 004b8361 ==== 
 * signature: undefined __fastcall FUN_004b8361(int param_1)
 * body: 004b8361-004b836f
 */

void __fastcall FUN_004b8361(int param_1)

{
  if (*(int *)(param_1 + 0xf8) == 1) {
    FUN_004d9360((byte *)s_T_ARRAY___deleting___16_16s___16_00604b14);
    FUN_00599079(*(LPVOID *)(param_1 + 0xec));
  }
  if (*(int *)(param_1 + 0xf8) != 0) {
    FUN_00599079(*(LPVOID *)(param_1 + 0xfc));
    *(undefined4 *)(param_1 + 0xf8) = 0;
  }
  FUN_004d9360((byte *)s___done_deleting_T_ARRAY_00604af8);
  if (*(int *)(param_1 + 0x13e) == 1) {
    FUN_004d9360((byte *)s_T_ARRAY___deleting___16_16s___16_00604b14);
    FUN_00599079(*(LPVOID *)(param_1 + 0x132));
  }
  if (*(int *)(param_1 + 0x13e) != 0) {
    FUN_00599079(*(LPVOID *)(param_1 + 0x142));
    *(undefined4 *)(param_1 + 0x13e) = 0;
  }
  FUN_004d9360((byte *)s___done_deleting_T_ARRAY_00604af8);
  return;
}


