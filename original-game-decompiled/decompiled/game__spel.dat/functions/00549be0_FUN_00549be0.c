
/* ==== FUN_00549be0 @ 00549be0 ==== 
 * signature: undefined __fastcall FUN_00549be0(int param_1)
 * body: 00549be0-00549c01
 */

void __fastcall FUN_00549be0(int param_1)

{
  if (*(double *)(param_1 + -8) != *(double *)(param_1 + 8)) {
    *(undefined4 *)(param_1 + 8) = *(undefined4 *)(param_1 + -8);
    *(undefined4 *)(param_1 + 0xc) = *(undefined4 *)(param_1 + -4);
    FUN_00549960(param_1 + -0x28);
    return;
  }
  return;
}


