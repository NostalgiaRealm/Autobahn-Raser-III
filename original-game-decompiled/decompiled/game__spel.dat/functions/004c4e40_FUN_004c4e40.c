
/* ==== FUN_004c4e40 @ 004c4e40 ==== 
 * signature: int __thiscall FUN_004c4e40(void * this, int param_1)
 * body: 004c4e40-004c4e6a;004c4e6e-004c4e97;004c4e9b-004c4ebc;004c4ec0-004c4ed4
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 004c4e6b-004c4e6d 004c4e98-004c4e9a 004c4ebd-004c4ebf
 */

int __thiscall FUN_004c4e40(void *this,int param_1)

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
    return param_1 * 0x15 + *(int *)this;
  }
                    /* WARNING: Subroutine does not return */
  FUN_004d95e0((byte *)s__s__d____out_of_boundaries__s__d_00606d1c);
}


