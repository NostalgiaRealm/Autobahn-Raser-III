
/* ==== FUN_004d74d0 @ 004d74d0 ==== 
 * signature: int __thiscall FUN_004d74d0(void * this, int param_1)
 * body: 004d74d0-004d74fa;004d74fe-004d7527;004d752b-004d754c;004d7550-004d7568
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 004d74fb-004d74fd 004d7528-004d752a 004d754d-004d754f
 */

int __thiscall FUN_004d74d0(void *this,int param_1)

{
  if (*(int *)((int)this + 0xc) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d____T_ARRAY______s__d__of_t_00606d5c);
  }
  if ((-1 < param_1) && (param_1 < *(int *)((int)this + 4))) {
    if (*(char *)(*(int *)((int)this + 0x10) + param_1) == '\0') {
                    /* WARNING: Subroutine does not return */
      FUN_004d95e0((byte *)s__s__d____array_element_not_regis_00606cec);
    }
    return *(int *)this + param_1 * 0x1d8;
  }
                    /* WARNING: Subroutine does not return */
  FUN_004d95e0((byte *)s__s__d____out_of_boundaries__s__d_00606d1c);
}


