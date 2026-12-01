
/* ==== FUN_00403cb2 @ 00403cb2 ==== 
 * signature: undefined __stdcall FUN_00403cb2(float param_1, undefined4 param_2, float param_3, float param_4, float param_5)
 * body: 00403cb2-00403cbf
 */

void FUN_00403cb2(float param_1,undefined4 param_2,float param_3,float param_4,float param_5)

{
  if ((-1 < (int)param_1) && ((int)param_1 < 0x13)) {
    FUN_004038f0((int)param_1);
    FUN_00403ac0(param_1,param_3,param_4,param_5);
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_004d95e0((byte *)s___s___d_Illegal_index___d__in_FS_005e4bb4);
}


