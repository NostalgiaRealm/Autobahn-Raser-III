
/* ==== FUN_0047b610 @ 0047b610 ==== 
 * signature: undefined __fastcall FUN_0047b610(int param_1)
 * body: 0047b610-0047b63d
 */

void __fastcall FUN_0047b610(int param_1)

{
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined4 *)(param_1 + 8) = 0;
  if (*(LPVOID *)(param_1 + 0xc) != (LPVOID)0x0) {
    FUN_00599079(*(LPVOID *)(param_1 + 0xc));
    FUN_00599079(*(LPVOID *)(param_1 + 0x10));
    *(undefined4 *)(param_1 + 0xc) = 0;
    *(undefined4 *)(param_1 + 0x10) = 0;
  }
  return;
}


