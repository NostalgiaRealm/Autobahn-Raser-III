
/* ==== FUN_004d20d0 @ 004d20d0 ==== 
 * signature: undefined __thiscall FUN_004d20d0(void * this, int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
 * body: 004d20d0-004d20eb;004d20ef-004d2124;004d2128-004d216c;004d2170-004d21d0
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 004d20ec-004d20ee 004d2125-004d2127 004d216d-004d216f
 */

void __thiscall
FUN_004d20d0(void *this,int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 *puVar2;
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
    iVar1 = param_1 * 0x20;
    *(undefined4 *)(*(int *)((int)this + 0x78) + iVar1) = param_2;
    *(undefined4 *)(*(int *)((int)this + 0x78) + 4 + iVar1) = param_3;
    *(undefined4 *)(*(int *)((int)this + 0x78) + 8 + iVar1) = param_4;
    *(undefined4 *)(*(int *)((int)this + 0x78) + 0xc + iVar1) = param_2;
    *(undefined4 *)(*(int *)((int)this + 0x78) + 0x10 + iVar1) = param_3;
    *(undefined4 *)(*(int *)((int)this + 0x78) + 0x14 + iVar1) = param_4;
    *(undefined4 *)(*(int *)((int)this + 0x78) + 0x18 + iVar1) = in_stack_00000020;
    *(undefined4 *)(*(int *)((int)this + 0x78) + 0x1c + iVar1) = in_stack_00000024;
  }
  else if (*(int *)this == 2) {
    if ((-1 < param_1) && (param_1 < *(int *)((int)this + 0x84))) {
      puVar2 = &param_2;
      puVar3 = (undefined4 *)(*(int *)((int)this + 0x80) + param_1 * 0x20);
      for (iVar1 = 8; iVar1 != 0; iVar1 = iVar1 + -1) {
        *puVar3 = *puVar2;
        puVar2 = puVar2 + 1;
        puVar3 = puVar3 + 1;
      }
      return;
    }
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d____error__d_out_of_mesh_LV_006051f4);
  }
  return;
}


