
/* ==== FUN_004cef10 @ 004cef10 ==== 
 * signature: undefined __fastcall FUN_004cef10(int param_1)
 * body: 004cef10-004cef8c
 */

void __fastcall FUN_004cef10(int param_1)

{
  if (*(int *)(param_1 + 4) == 1) {
    if (*(int *)(param_1 + 0x7c) != 0) {
      FUN_00599079(*(LPVOID *)(param_1 + 0x78));
      *(undefined4 *)(param_1 + 0x7c) = 0;
      *(undefined4 *)(param_1 + 0x78) = 0;
      *(undefined4 *)(param_1 + 4) = 0;
      return;
    }
  }
  else {
    if (*(int *)(param_1 + 4) != 2) {
      *(undefined4 *)(param_1 + 4) = 0;
      return;
    }
    if (*(int *)(param_1 + 0x84) != 0) {
      FUN_00599079(*(LPVOID *)(param_1 + 0x80));
      *(undefined4 *)(param_1 + 0x84) = 0;
      *(undefined4 *)(param_1 + 0x80) = 0;
      FUN_00599079(*(LPVOID *)(param_1 + 0x88));
      *(undefined4 *)(param_1 + 0x8c) = 0;
      *(undefined4 *)(param_1 + 0x88) = 0;
    }
  }
  *(undefined4 *)(param_1 + 4) = 0;
  return;
}


