
/* ==== FUN_00495320 @ 00495320 ==== 
 * signature: undefined __fastcall FUN_00495320(int param_1, undefined4 param_2, undefined4 param_3)
 * body: 00495320-0049533d;00495341-00495351
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 0049533e-00495340
 */

void __fastcall FUN_00495320(int param_1,undefined4 param_2,undefined4 param_3)

{
  if (*(int *)(param_1 + 4) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s___d__Element_not_initted_yet__006025b4);
  }
  (**(code **)(**(int **)(param_1 + 4) + 0x28))(param_3);
  return;
}


