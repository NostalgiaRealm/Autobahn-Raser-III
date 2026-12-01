
/* ==== FUN_004de630 @ 004de630 ==== 
 * signature: undefined4 __cdecl FUN_004de630(int param_1)
 * body: 004de630-004de661;004de665-004de6b4
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 004de662-004de664
 */

undefined4 __cdecl FUN_004de630(int param_1)

{
  int *piVar1;
  int iVar2;
  
  if (DAT_0079b700 != 0) {
    if ((param_1 < 0) || (DAT_0079b6d8 < param_1)) {
                    /* WARNING: Subroutine does not return */
      FUN_004d95e0((byte *)s__s__d____illegal_sound_buffer_in_0060b2c8);
    }
    iVar2 = param_1 * 0x44;
    if (*(int *)(iVar2 + 0x30 + DAT_0079b6e4) != 0) {
      FUN_004de450(param_1);
      piVar1 = *(int **)(iVar2 + 0x28 + DAT_0079b6e4);
      (**(code **)(*piVar1 + 8))(piVar1);
      *(undefined4 *)(iVar2 + 0x30 + DAT_0079b6e4) = 0;
      *(undefined4 *)(iVar2 + 0x38 + DAT_0079b6e4) = 0;
    }
  }
  return 0;
}


