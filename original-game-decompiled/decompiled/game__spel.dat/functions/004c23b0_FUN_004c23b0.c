
/* ==== FUN_004c23b0 @ 004c23b0 ==== 
 * signature: undefined __cdecl FUN_004c23b0(uint param_1)
 * body: 004c23b0-004c243d;004c2441-004c24a9
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 004c243e-004c2440
 */

void __cdecl FUN_004c23b0(uint param_1)

{
  int iVar1;
  int iVar2;
  
  if (DAT_00795f24 != 0) {
    if (DAT_00795f24 == 1) {
      FUN_004d9360((byte *)s_T_ARRAY___deleting___16_16s___16_00604b14);
      FUN_00599079(DAT_00795f18);
    }
    if (DAT_00795f24 != 0) {
      FUN_00599079(DAT_00795f28);
      DAT_00795f24 = 0;
    }
    FUN_004d9360((byte *)s___done_deleting_T_ARRAY_00604af8);
  }
  if ((int)param_1 < 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d____T_ARRAY_construction__i_0060553c);
  }
  DAT_00795f18 = operator_new(param_1 * 9);
  DAT_00795f1c = param_1;
  DAT_00795f20 = 0;
  DAT_00795f28 = operator_new(param_1);
  FUN_004d9360((byte *)s_T_ARRAY___alloc___16_16s___16_16_00604acc);
  DAT_00795f24 = 1;
  iVar1 = 0;
  if (0 < (int)param_1) {
    do {
      iVar2 = iVar1 + 1;
      *(undefined1 *)((int)DAT_00795f28 + iVar1) = 0;
      iVar1 = iVar2;
    } while (iVar2 < (int)param_1);
  }
  return;
}


