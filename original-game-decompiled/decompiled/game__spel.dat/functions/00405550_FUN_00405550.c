
/* ==== FUN_00405550 @ 00405550 ==== 
 * signature: undefined4 __cdecl FUN_00405550(int param_1)
 * body: 00405550-00405573;00405577-004055d3
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 00405574-00405576
 */

undefined4 __cdecl FUN_00405550(int param_1)

{
  int iVar1;
  
  if ((5 < param_1) && (param_1 < 0x13)) {
    iVar1 = param_1 * 0x294;
    if (2.0 < *(float *)(&DAT_00629804 + iVar1)) {
      if (20.0 < *(float *)(*(int *)(&DAT_006297e4 + iVar1) * 0xf0 + 0xc4 + DAT_00770c00)) {
        return 1;
      }
      *(undefined4 *)(&DAT_00629804 + iVar1) = 0;
    }
    return 0;
  }
                    /* WARNING: Subroutine does not return */
  FUN_004d95e0((byte *)s__s__d____FSM_object_index___d__d_005e5868);
}


