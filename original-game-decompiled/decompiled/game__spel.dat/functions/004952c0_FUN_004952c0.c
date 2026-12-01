
/* ==== FUN_004952c0 @ 004952c0 ==== 
 * signature: undefined __thiscall FUN_004952c0(void * this, int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
 * body: 004952c0-004952e1;004952e8-0049531d
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 004952e2-004952e7
 */

void __thiscall
FUN_004952c0(void *this,int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  iVar1 = *(int *)((int)this + 0x54);
  if (iVar1 == 0) {
    FUN_00494cc0(this,param_1,param_2,param_3,param_4);
    return;
  }
  if (iVar1 != 1) {
    if (iVar1 != 2) {
                    /* WARNING: Subroutine does not return */
      FUN_004d95e0((byte *)s__s___d__Illegal_state_for_portra_0060256c);
    }
    FUN_00494ea0(this);
    return;
  }
  FUN_00494cf0((int)this);
  return;
}


