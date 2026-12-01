
/* ==== FUN_004c9a20 @ 004c9a20 ==== 
 * signature: void * __thiscall FUN_004c9a20(void * this, int param_1)
 * body: 004c9a20-004c9a84;004c9a88-004c9aaf;004c9ab3-004c9ad7;004c9adb-004c9b88
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 004c9a85-004c9a87 004c9ab0-004c9ab2 004c9ad8-004c9ada
 */

void * __thiscall FUN_004c9a20(void *this,int param_1)

{
  void *pvStack_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_005c0b28;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  FUN_004c93f0(this);
  *(undefined4 *)((int)this + 100) = 3;
  *(int *)((int)this + 0x60) = param_1;
  local_4 = 0;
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
      FUN_00440820((int)this);
    }
    *(undefined4 *)((int)this + 4) = DAT_00796438;
    *(undefined4 *)((int)this + 8) = DAT_0079643c;
    *(undefined4 *)((int)this + 0xc) = DAT_00796440;
    *(undefined4 *)((int)this + 0x58) = 1;
    if (*(int *)((int)this + 0x5c) == 1) {
      *(undefined4 *)((int)this + 0x58) = 0;
      (**(code **)(**(int **)((int)this + 0x54) + 0xc))(*(int **)((int)this + 0x54),this);
    }
    *(undefined4 *)((int)this + 0x14) = DAT_00796438;
    *(undefined4 *)((int)this + 0x18) = DAT_0079643c;
    *(undefined4 *)((int)this + 0x1c) = DAT_00796440;
    *(undefined4 *)((int)this + 0x58) = 1;
    if (*(int *)((int)this + 0x5c) == 1) {
      *(undefined4 *)((int)this + 0x58) = 0;
      (**(code **)(**(int **)((int)this + 0x54) + 0xc))(*(int **)((int)this + 0x54),this);
    }
    if (*(int *)((int)this + 0x58) != 0) {
      *(undefined4 *)((int)this + 0x58) = 0;
      (**(code **)(**(int **)((int)this + 0x54) + 0xc))(*(int **)((int)this + 0x54),this);
    }
    ExceptionList = pvStack_c;
    return this;
  }
                    /* WARNING: Subroutine does not return */
  FUN_004d95e0((byte *)s__s__d____out_of_boundaries__s__d_00606d1c);
}


