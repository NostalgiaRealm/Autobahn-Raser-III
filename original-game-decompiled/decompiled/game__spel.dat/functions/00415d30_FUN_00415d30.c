
/* ==== FUN_00415d30 @ 00415d30 ==== 
 * signature: undefined __cdecl FUN_00415d30(char * param_1)
 * body: 00415d30-00415dbd
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 00415dbe-00415dc1
 */

void __cdecl FUN_00415d30(char *param_1)

{
  switch((&DAT_0062c95c)[(int)param_1 * 0xe]) {
  case 0:
    FUN_00414a20(param_1);
    return;
  case 1:
    FUN_00414cd0((int)param_1);
    return;
  case 2:
    FUN_00414d50((int)param_1);
    return;
  case 3:
    FUN_00414d90(param_1);
    return;
  case 4:
    FUN_00414e30((int)param_1);
    return;
  case 5:
    FUN_00415000((int)param_1);
    return;
  case 6:
    FUN_004151b0((int)param_1);
    return;
  case 7:
  case 8:
    FUN_00414ca0(param_1);
    return;
  case 9:
  case 10:
    FUN_00414c90(param_1);
    return;
  default:
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s___s___d_Traffic_object_has_illeg_005e8cc0);
  }
}


