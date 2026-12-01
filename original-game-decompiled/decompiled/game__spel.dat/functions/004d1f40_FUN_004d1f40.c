
/* ==== FUN_004d1f40 @ 004d1f40 ==== 
 * signature: undefined __thiscall FUN_004d1f40(void * this, undefined4 * param_1, int param_2)
 * body: 004d1f40-004d1f59;004d1f5d-004d1f73;004d1f77-004d1f99;004d1f9d-004d1fb6
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 004d1f5a-004d1f5c 004d1f74-004d1f76 004d1f9a-004d1f9c
 */

void __thiscall FUN_004d1f40(void *this,undefined4 *param_1,int param_2)

{
  int iVar1;
  undefined4 *puVar2;
  
  if (*(int *)this != 1) {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d____mesh_is_not_of_requeste_00605234);
  }
  if (*(int *)((int)this + 4) != 1) {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d____vertices_were_not__yet__005ed910);
  }
  if ((-1 < param_2) && (param_2 < *(int *)((int)this + 0x7c))) {
    puVar2 = (undefined4 *)(*(int *)((int)this + 0x78) + param_2 * 0x20);
    for (iVar1 = 8; iVar1 != 0; iVar1 = iVar1 + -1) {
      *param_1 = *puVar2;
      puVar2 = puVar2 + 1;
      param_1 = param_1 + 1;
    }
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_004d95e0((byte *)s__s__d____index__d_is_out_of_VERT_005ef358);
}


