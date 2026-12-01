
/* ==== FUN_00568450 @ 00568450 ==== 
 * signature: undefined __fastcall FUN_00568450(int param_1)
 * body: 00568450-00568487
 */

void __fastcall FUN_00568450(int param_1)

{
  FUN_00568ea0(param_1);
  if (*(LPVOID *)(param_1 + 0x40) != (LPVOID)0x0) {
    FUN_005a95cc(*(LPVOID *)(param_1 + 0x40));
    *(undefined4 *)(param_1 + 0x40) = 0;
  }
  if (*(LPVOID *)(param_1 + 0x38) != (LPVOID)0x0) {
    FUN_005a95cc(*(LPVOID *)(param_1 + 0x38));
    *(undefined4 *)(param_1 + 0x38) = 0;
  }
  return;
}


