
/* ==== FUN_004dcd6b @ 004dcd6b ==== 
 * signature: undefined __stdcall FUN_004dcd6b(int param_1)
 * body: 004dcd6b-004dcd94;004dcd98-004dcdc1;004dcdc5-004dcdd4
 */

void FUN_004dcd6b(int param_1)

{
  undefined4 in_stack_00000018;
  
  if ((-1 < param_1) && (param_1 < 0x11)) {
    if ((&DAT_0060a808)[param_1 * 4] == 0) {
      switch(in_stack_00000018) {
      case 0:
        FUN_004dce13();
        return;
      case 1:
        FUN_004dce13();
        return;
      case 2:
        FUN_004dce13();
        return;
      case 3:
        FUN_004dce13();
        return;
      case 4:
        FUN_004dce13();
        return;
      default:
                    /* WARNING: Subroutine does not return */
        FUN_004d95e0((byte *)s__s__d____Font_illegal_thickness__0060a988);
      }
    }
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d____Font_index_already_in_u_0060a9ac);
  }
                    /* WARNING: Subroutine does not return */
  FUN_004d95e0((byte *)s__s__d____Font_index_out_of_bound_0060a9d8);
}


