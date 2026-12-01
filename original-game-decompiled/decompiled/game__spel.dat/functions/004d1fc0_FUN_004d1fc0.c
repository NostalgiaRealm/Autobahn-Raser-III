
/* ==== FUN_004d1fc0 @ 004d1fc0 ==== 
 * signature: undefined __thiscall FUN_004d1fc0(void * this, int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
 * body: 004d1fc0-004d1fdb;004d1fdf-004d2017;004d201b-004d20ac;004d20b0-004d20c8
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 004d1fdc-004d1fde 004d2018-004d201a 004d20ad-004d20af
 */

void __thiscall
FUN_004d1fc0(void *this,int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 in_stack_00000020;
  undefined4 in_stack_00000024;
  
  if (*(int *)((int)this + 4) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d____mesh_has_not_been_initi_006082f8);
  }
  if (*(int *)this == 1) {
    if ((param_1 < 0) || (*(int *)((int)this + 0x7c) <= param_1)) {
                    /* WARNING: Subroutine does not return */
      FUN_004d95e0((byte *)s__s__d____error__d_out_of_mesh_LV_006051f4);
    }
    puVar1 = &param_2;
    puVar3 = (undefined4 *)(*(int *)((int)this + 0x78) + param_1 * 0x20);
    for (iVar2 = 8; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar3 = *puVar1;
      puVar1 = puVar1 + 1;
      puVar3 = puVar3 + 1;
    }
  }
  else if (*(int *)this == 2) {
    if ((-1 < param_1) && (param_1 < *(int *)((int)this + 0x84))) {
      iVar2 = param_1 * 0x20;
      *(undefined4 *)(*(int *)((int)this + 0x80) + iVar2) = param_2;
      *(undefined4 *)(*(int *)((int)this + 0x80) + 4 + iVar2) = param_3;
      *(undefined4 *)(*(int *)((int)this + 0x80) + 8 + iVar2) = param_4;
      *(undefined4 *)(*(int *)((int)this + 0x80) + 0x18 + iVar2) = in_stack_00000020;
      *(undefined4 *)(*(int *)((int)this + 0x80) + 0x1c + iVar2) = in_stack_00000024;
      *(undefined4 *)(*(int *)((int)this + 0x80) + 0x10 + iVar2) = 0xffffff;
      *(undefined4 *)(*(int *)((int)this + 0x80) + 0x14 + iVar2) = 0;
      return;
    }
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d____error__d_out_of_mesh_LV_006051f4);
  }
  return;
}


