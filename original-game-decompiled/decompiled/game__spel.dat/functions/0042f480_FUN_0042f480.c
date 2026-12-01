
/* ==== FUN_0042f480 @ 0042f480 ==== 
 * signature: undefined __stdcall FUN_0042f480(int param_1)
 * body: 0042f480-0042f49d;0042f4a1-0042f4b8
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 0042f49e-0042f4a0
 */

void FUN_0042f480(int param_1)

{
  void *this;
  uint uVar1;
  
  if (param_1 == -1) {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s___d__Sound_not_initialised__005ed8b8);
  }
  uVar1 = 1;
  this = (void *)FUN_004a1630(&DAT_0075690c,param_1);
  FUN_004a0fc0(this,uVar1);
  return;
}


