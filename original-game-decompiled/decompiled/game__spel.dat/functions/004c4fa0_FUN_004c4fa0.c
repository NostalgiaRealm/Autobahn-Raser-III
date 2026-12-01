
/* ==== FUN_004c4fa0 @ 004c4fa0 ==== 
 * signature: int __thiscall FUN_004c4fa0(void * this, int param_1)
 * body: 004c4fa0-004c4fca;004c4fce-004c4ff7;004c4ffb-004c501c;004c5020-004c5034
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 004c4fcb-004c4fcd 004c4ff8-004c4ffa 004c501d-004c501f
 */

int __thiscall FUN_004c4fa0(void *this,int param_1)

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


