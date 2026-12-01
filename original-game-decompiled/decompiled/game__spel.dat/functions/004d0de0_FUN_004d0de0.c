
/* ==== FUN_004d0de0 @ 004d0de0 ==== 
 * signature: undefined __fastcall FUN_004d0de0(int * param_1)
 * body: 004d0de0-004d0dfb;004d0dff-004d0e30
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 004d0dfc-004d0dfe
 */

void __fastcall FUN_004d0de0(int *param_1)

{
  if (*param_1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d____error_unknown_mesh_type_006081a0);
  }
  if (*param_1 == 1) {
    FUN_004d0e60(param_1 + 3,(float *)param_1[0x1e],param_1[0x1f]);
  }
  else if (*param_1 == 2) {
    FUN_004d0fd0(param_1 + 3,(float *)param_1[0x20],param_1[0x21]);
    return;
  }
  return;
}


