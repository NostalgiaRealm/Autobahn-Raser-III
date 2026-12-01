
/* ==== FUN_004d21e0 @ 004d21e0 ==== 
 * signature: undefined __thiscall FUN_004d21e0(void * this, undefined4 * param_1, int param_2)
 * body: 004d21e0-004d21fc;004d2200-004d2219;004d221d-004d2245;004d2249-004d2265
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 004d21fd-004d21ff 004d221a-004d221c 004d2246-004d2248
 */

void __thiscall FUN_004d21e0(void *this,undefined4 *param_1,int param_2)

{
  int iVar1;
  undefined4 *puVar2;
  
  if (*(int *)this != 2) {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d____mesh_is_not_of_requeste_005ed940);
  }
  if (*(int *)((int)this + 4) != 2) {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d____vertices_were_not__yet__005ed910);
  }
  if ((-1 < param_2) && (param_2 < *(int *)((int)this + 0x84))) {
    puVar2 = (undefined4 *)(*(int *)((int)this + 0x80) + param_2 * 0x20);
    for (iVar1 = 8; iVar1 != 0; iVar1 = iVar1 + -1) {
      *param_1 = *puVar2;
      puVar2 = puVar2 + 1;
      param_1 = param_1 + 1;
    }
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_004d95e0((byte *)s__s__d____index__d_is_out_of_LVER_005ed8d8);
}


