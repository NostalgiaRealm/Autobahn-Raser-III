
/* ==== FUN_00412640 @ 00412640 ==== 
 * signature: undefined __thiscall FUN_00412640(undefined4 param_1_00, int param_2)
 * body: 00412640-0041267d;00412681-0041284b;0041284f-00412882
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 0041267e-00412680 0041284c-0041284e
 */

/* WARNING: Switch with 1 destination removed at 0x0041269d : 19 cases all go to same destination */

void __thiscall FUN_00412640(undefined4 param_1_00,int param_2)

{
  if ((DAT_00756670 != 0) && (DAT_0075664c != 0)) {
    if ((param_2 < 0) || (0x12 < param_2)) {
                    /* WARNING: Subroutine does not return */
      FUN_004d95e0((byte *)s__s__d____Illegal_FSM_object_inde_005e8708);
    }
    if (0x29 < (uint)(&DAT_0062979c)[param_2 * 0xa5]) {
                    /* WARNING: Subroutine does not return */
      FUN_004d95e0((byte *)s__s__d____State_missing_in_switch_005e8750);
    }
    FUN_00419ee0(param_2);
    if (-1 < (int)(&DAT_00629798)[param_2 * 0xa5]) {
      FUN_00417f80(param_2);
    }
    if ((-1 < param_2) && (param_2 < 6)) {
      FUN_004124e0(param_2);
      return;
    }
    FUN_00412580(param_2);
  }
  return;
}


