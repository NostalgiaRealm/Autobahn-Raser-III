
/* ==== FUN_004c0880 @ 004c0880 ==== 
 * signature: undefined __thiscall FUN_004c0880(void * this, int param_1)
 * body: 004c0880-004c08b7;004c08bb-004c08e2;004c08e6-004c090b;004c090f-004c0941
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 004c08b8-004c08ba 004c08e3-004c08e5 004c090c-004c090e
 */

void __thiscall FUN_004c0880(void *this,int param_1)

{
  *(int *)((int)this + 0x60) = param_1;
  if (DAT_00795f6c == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d____T_ARRAY__get_data__s__d_00606c90);
  }
  if ((-1 < param_1) && (param_1 < DAT_00795f64)) {
    if (*(char *)(DAT_00795f70 + param_1) == '\0') {
                    /* WARNING: Subroutine does not return */
      FUN_004d95e0((byte *)s__s__d____array_element_not_regis_00606cec);
    }
    *(undefined4 *)((int)this + 0x48) = *(undefined4 *)(DAT_00795f60 + param_1 * 0x48);
    *(undefined4 *)((int)this + 0x58) = 1;
    if (*(int *)((int)this + 0x5c) == 1) {
      *(undefined4 *)((int)this + 0x58) = 0;
      (**(code **)(**(int **)((int)this + 0x54) + 0xc))(*(int **)((int)this + 0x54),this);
    }
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_004d95e0((byte *)s__s__d____out_of_boundaries__s__d_00606d1c);
}


