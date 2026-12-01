
/* ==== FUN_004c4cc0 @ 004c4cc0 ==== 
 * signature: int __thiscall FUN_004c4cc0(void * this, int param_1)
 * body: 004c4cc0-004c4cea;004c4cee-004c4d17;004c4d1b-004c4d3c;004c4d40-004c4d4d
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 004c4ceb-004c4ced 004c4d18-004c4d1a 004c4d3d-004c4d3f
 */

int __thiscall FUN_004c4cc0(void *this,int param_1)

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
    return param_1 * 0x10 + *(int *)this;
  }
                    /* WARNING: Subroutine does not return */
  FUN_004d95e0((byte *)s__s__d____out_of_boundaries__s__d_00606d1c);
}


