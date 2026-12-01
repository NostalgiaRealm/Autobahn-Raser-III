
/* ==== FUN_004ccc00 @ 004ccc00 ==== 
 * signature: int __thiscall FUN_004ccc00(void * this, int param_1)
 * body: 004ccc00-004ccc2a;004ccc2e-004ccc57;004ccc5b-004ccc7c;004ccc80-004ccc8d
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 004ccc2b-004ccc2d 004ccc58-004ccc5a 004ccc7d-004ccc7f
 */

int __thiscall FUN_004ccc00(void *this,int param_1)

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
    return param_1 * 0x20 + *(int *)this;
  }
                    /* WARNING: Subroutine does not return */
  FUN_004d95e0((byte *)s__s__d____out_of_boundaries__s__d_00606d1c);
}


