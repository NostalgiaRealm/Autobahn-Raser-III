
/* ==== FUN_00403cc0 @ 00403cc0 ==== 
 * signature: undefined __cdecl FUN_00403cc0(float param_1, undefined4 param_2, float param_3, float param_4, float param_5)
 * body: 00403cc0-00403ce2;00403ce6-00403d12
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 00403ce3-00403ce5
 */

void __cdecl
FUN_00403cc0(float param_1,undefined4 param_2,float param_3,float param_4,float param_5)

{
  if ((-1 < (int)param_1) && ((int)param_1 < 0x13)) {
    FUN_004038f0((int)param_1);
    FUN_00403ac0(param_1,param_3,param_4,param_5);
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_004d95e0((byte *)s___s___d_Illegal_index___d__in_FS_005e4bb4);
}


