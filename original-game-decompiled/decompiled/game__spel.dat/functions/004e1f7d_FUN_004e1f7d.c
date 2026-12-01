
/* ==== FUN_004e1f7d @ 004e1f7d ==== 
 * signature: undefined __stdcall FUN_004e1f7d(void)
 * body: 004e1f7d-004e1f85
 */

void FUN_004e1f7d(void)

{
  int unaff_EDI;
  undefined4 in_stack_00000020;
  int in_stack_0000002c;
  int in_stack_00000034;
  int in_stack_00000038;
  int in_stack_0000003c;
  int in_stack_00000040;
  int in_stack_00000044;
  
  if (in_stack_00000044 == 0) {
    FUN_004ebd80();
    in_stack_0000002c = unaff_EDI;
  }
  else {
    if (DAT_0079b798 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_004d95e0((byte *)s__s__d____no_clipping_limit_set_0060bdd4);
    }
    if (in_stack_00000034 + in_stack_0000003c < DAT_0079b78c) {
      return;
    }
    if (DAT_0079b788 < in_stack_00000034) {
      return;
    }
    if (in_stack_00000038 + in_stack_00000040 < DAT_0079b790) {
      return;
    }
    if (DAT_0079b784 < in_stack_00000038) {
      return;
    }
    if ((in_stack_00000038 < DAT_0079b790) &&
       (in_stack_00000040 = in_stack_00000040 + (in_stack_00000038 - DAT_0079b790),
       in_stack_00000038 = DAT_0079b790, in_stack_00000040 < 1)) {
      return;
    }
    if ((DAT_0079b784 < in_stack_00000038 + in_stack_00000040) &&
       (DAT_0079b784 - in_stack_00000038 < 1)) {
      return;
    }
    if ((in_stack_00000034 < DAT_0079b78c) &&
       (in_stack_0000003c = in_stack_0000003c - (DAT_0079b78c - in_stack_00000034),
       in_stack_00000034 = DAT_0079b78c, in_stack_0000003c < 1)) {
      return;
    }
    if ((DAT_0079b788 < in_stack_00000034 + in_stack_0000003c) &&
       (DAT_0079b788 - in_stack_00000034 < 1)) {
      return;
    }
    FUN_004ebd80();
  }
  if (in_stack_0000002c == 0) {
    FUN_004da460(DAT_0079b65c,in_stack_00000020);
    return;
  }
  if (in_stack_0000002c != 1) {
    if (in_stack_0000002c != 2) {
                    /* WARNING: Subroutine does not return */
      FUN_004d95e0((byte *)s__s__d____unidentified_focus_erro_0060a1f0);
    }
    FUN_004da460(DAT_0079b640,in_stack_00000020);
    return;
  }
  FUN_004da460(DAT_0079b660,in_stack_00000020);
  return;
}


