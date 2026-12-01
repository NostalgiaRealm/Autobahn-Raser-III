
/* ==== FUN_00431d90 @ 00431d90 ==== 
 * signature: undefined4 __cdecl FUN_00431d90(int param_1)
 * body: 00431d90-00431dba;00431dbe-00431dd4
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 00431dbb-00431dbd
 */

undefined4 __cdecl FUN_00431d90(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_00431ac0(param_1);
  if (iVar1 == -1) {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s___s___d_Object_with_index__d_is_n_005edb30);
  }
  FUN_00430130(&DAT_0071e0a0 + iVar1 * 0xd);
  return 0;
}


