
/* ==== FUN_0046d390 @ 0046d390 ==== 
 * signature: int __stdcall FUN_0046d390(int param_1, int param_2)
 * body: 0046d390-0046d3dd;0046d3e1-0046d3e8
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 0046d3de-0046d3e0
 */

int FUN_0046d390(int param_1,int param_2)

{
  void *this;
  int iVar1;
  
  this = (void *)FUN_0051b050();
  iVar1 = FUN_0051c930(this,param_1,param_2);
  if (iVar1 == -1) {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s___d__Could_not_find_ID__s_fro_005fdcb8);
  }
  return iVar1;
}


