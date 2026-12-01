
/* ==== FUN_004d3fb0 @ 004d3fb0 ==== 
 * signature: uint __thiscall FUN_004d3fb0(void * this, uint param_1)
 * body: 004d3fb0-004d3fd0;004d3fd4-004d403d;004d4047-004d4084
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 004d3fd1-004d3fd3 004d403e-004d4046
 */

uint __thiscall FUN_004d3fb0(void *this,uint param_1)

{
  bool bVar1;
  undefined3 extraout_var;
  
  if (*(int *)((int)this + 0x198) != 1) {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d____error_description_is_no_00608a14);
  }
  if ((int)param_1 < 0x101) {
    if (param_1 != 0x100) {
      switch(param_1) {
      case 8:
        param_1 = 0x800;
        break;
      default:
        goto switchD_004d3ff1_caseD_9;
      case 0x10:
        param_1 = 0x400;
        break;
      case 0x18:
        param_1 = 0x200;
        break;
      case 0x20:
        param_1 = 0x100;
      }
    }
  }
  else if (((param_1 != 0x200) && (param_1 != 0x400)) && (param_1 != 0x800)) {
switchD_004d3ff1_caseD_9:
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d____unknown_render_bitdepth_00608a60);
  }
  bVar1 = FUN_004d3c50((int)this);
  if (CONCAT31(extraout_var,bVar1) == 0) {
    if ((*(byte *)((int)this + 0xd0) & 0x80) != 0) {
      return *(uint *)((int)this + 0x168) & param_1;
    }
  }
  else if ((*(byte *)((int)this + 4) & 0x80) != 0) {
    return *(uint *)((int)this + 0x9c) & param_1;
  }
  return 0xffffffff;
}


