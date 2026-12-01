
/* ==== FUN_00407780 @ 00407780 ==== 
 * signature: undefined4 * __cdecl FUN_00407780(int param_1)
 * body: 00407780-004077b5;004077bb-004077e3;004077e9-0040785d
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 004077b6-004077ba 004077e4-004077e8
 */

undefined4 * __cdecl FUN_00407780(int param_1)

{
  int iVar1;
  void *this;
  int iVar2;
  uint uVar3;
  
  this = (void *)FUN_00406f00();
  iVar2 = FUN_00407080(this,param_1);
  if (iVar2 == -1) {
    if (DAT_00625d20 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_004d95e0((byte *)s__s__d_There_are_no_default_cop_t_005e6480);
    }
  }
  else if ((&DAT_00625cf4)[iVar2] == 0) {
    if (DAT_00625d20 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_004d95e0((byte *)s__s__d_Cop_type__d_has_no_tactics_005e64c8);
    }
  }
  else {
    uVar3 = FUN_005a7c65();
    if (((int)uVar3 % 100 < 0x4b) || (DAT_00625d20 == 0)) {
      uVar3 = FUN_005a7c65();
      iVar1 = (&DAT_00624730)[(int)uVar3 % (int)(&DAT_00625cf4)[iVar2] + iVar2 * 10];
      FUN_004d9360((byte *)s_Assigning__d__d_005e650c);
      return &DAT_006248c0 + (iVar1 + iVar2 * 0x14) * 2;
    }
  }
  uVar3 = FUN_005a7c65();
  return &DAT_006248c0 + (&DAT_00625b80)[(int)uVar3 % DAT_00625d20] * 0x28;
}


