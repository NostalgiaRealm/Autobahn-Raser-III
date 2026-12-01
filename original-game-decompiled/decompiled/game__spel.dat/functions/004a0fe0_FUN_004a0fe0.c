
/* ==== FUN_004a0fe0 @ 004a0fe0 ==== 
 * signature: undefined __thiscall FUN_004a0fe0(void * this, uint param_1, int param_2, int param_3)
 * body: 004a0fe0-004a102f;004a1033-004a1042
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 004a1030-004a1032
 */

void __thiscall FUN_004a0fe0(void *this,uint param_1,int param_2,int param_3)

{
  uint uVar1;
  int *piVar2;
  
  uVar1 = FUN_004a1110((int)this);
  if (uVar1 != 0) {
    if (param_2 != 0) {
      FUN_004a1050((int)this);
      FUN_004a0f20(this,param_1);
      return;
    }
    piVar2 = FUN_004a1080((int)this);
    if ((((uint)piVar2 & 4) != 0) && (param_3 == 0)) {
                    /* WARNING: Subroutine does not return */
      FUN_004d95e0((byte *)s__s___d__Can_t_replay_a_looping_s_00603bac);
    }
  }
  FUN_004a0f20(this,param_1);
  return;
}


