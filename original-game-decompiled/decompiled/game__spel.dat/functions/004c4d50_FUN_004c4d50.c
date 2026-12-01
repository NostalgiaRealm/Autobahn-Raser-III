
/* ==== FUN_004c4d50 @ 004c4d50 ==== 
 * signature: int __thiscall FUN_004c4d50(void * this, int param_1)
 * body: 004c4d50-004c4d7a;004c4d7e-004c4da7;004c4dab-004c4dcc;004c4dd0-004c4ddb
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 004c4d7b-004c4d7d 004c4da8-004c4daa 004c4dcd-004c4dcf
 */

int __thiscall FUN_004c4d50(void *this,int param_1)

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
    return param_1 * 9 + *(int *)this;
  }
                    /* WARNING: Subroutine does not return */
  FUN_004d95e0((byte *)s__s__d____out_of_boundaries__s__d_00606d1c);
}


