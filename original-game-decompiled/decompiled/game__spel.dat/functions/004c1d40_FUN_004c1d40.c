
/* ==== FUN_004c1d40 @ 004c1d40 ==== 
 * signature: int __thiscall FUN_004c1d40(void * this, int param_1)
 * body: 004c1d40-004c1d6a;004c1d6e-004c1d97;004c1d9b-004c1dbc;004c1dc0-004c1dcc
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 004c1d6b-004c1d6d 004c1d98-004c1d9a 004c1dbd-004c1dbf
 */

int __thiscall FUN_004c1d40(void *this,int param_1)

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
    return *(int *)this + param_1 * 0xc;
  }
                    /* WARNING: Subroutine does not return */
  FUN_004d95e0((byte *)s__s__d____out_of_boundaries__s__d_00606d1c);
}


