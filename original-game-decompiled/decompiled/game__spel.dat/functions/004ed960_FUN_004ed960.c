
/* ==== FUN_004ed960 @ 004ed960 ==== 
 * signature: undefined __cdecl FUN_004ed960(int param_1)
 * body: 004ed960-004ed9a2;004ed9a6-004ed9f4;004ed9f8-004ed9f8
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 004ed9a3-004ed9a5 004ed9f5-004ed9f7
 */

void __cdecl FUN_004ed960(int param_1)

{
  int iVar1;
  int iVar2;
  
  if (((*(int *)(param_1 * 0x1c + 0x18 + DAT_007a6108) != 0) && (-1 < param_1)) &&
     (param_1 <= DAT_007a6104)) {
    iVar2 = DAT_007a6108 + param_1 * 0x1c;
    iVar1 = *(int *)(iVar2 + 8);
    if (iVar1 != -1) {
      iVar1 = iVar1 * 0x1c;
      if ((&DAT_007a6110)[iVar1] != '\0') {
        if (*(code **)(&DAT_007a6120 + iVar1) != (code *)0x0) {
          (**(code **)(&DAT_007a6120 + iVar1))(iVar2);
          return;
        }
        return;
      }
    }
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d_____destroy_form__Unused_c_0060edb0);
  }
                    /* WARNING: Subroutine does not return */
  FUN_004d95e0((byte *)s__s__d_____call_help_function__co_0060edec);
}


