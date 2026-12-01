
/* ==== FUN_004c9b90 @ 004c9b90 ==== 
 * signature: int __thiscall FUN_004c9b90(void * this, int param_1)
 * body: 004c9b90-004c9bbc;004c9bc0-004c9be1;004c9be5-004c9bfe;004c9c02-004c9c0d
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 004c9bbd-004c9bbf 004c9be2-004c9be4 004c9bff-004c9c01
 */

int __thiscall FUN_004c9b90(void *this,int param_1)

{
  if (*(int *)((int)this + 0xc) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d____T_ARRAY__get_data__s__d_00606c90);
  }
  if ((-1 < param_1) && (param_1 < *(int *)((int)this + 4))) {
    if (*(char *)(*(int *)((int)this + 0x10) + param_1) == '\0') {
                    /* WARNING: Subroutine does not return */
      FUN_004d95e0((byte *)s__s__d____array_element_not_regis_00606cec);
    }
    return *(int *)this + param_1 * 4;
  }
                    /* WARNING: Subroutine does not return */
  FUN_004d95e0((byte *)s__s__d____out_of_boundaries__s__d_00606d1c);
}


