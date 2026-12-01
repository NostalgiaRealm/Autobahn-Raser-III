
/* ==== FUN_004e1fc6 @ 004e1fc6 ==== 
 * signature: undefined __stdcall FUN_004e1fc6(void)
 * body: 004e1fc6-004e200f;004e2104-004e212c
 */

void FUN_004e1fc6(void)

{
  undefined4 uVar1;
  int unaff_EDI;
  undefined4 uStack00000010;
  undefined4 uStack00000014;
  int in_stack_0000001c;
  int in_stack_00000024;
  int in_stack_00000028;
  int in_stack_0000002c;
  int in_stack_00000030;
  int in_stack_00000034;
  
  uVar1 = FUN_004d9ff0(DAT_0079b65c);
  uStack00000014 = DAT_0079b5dc;
  uStack00000010 = uVar1;
  if (in_stack_00000034 == 0) {
    FUN_004ebd80();
    in_stack_0000001c = unaff_EDI;
  }
  else {
    if (DAT_0079b798 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_004d95e0((byte *)s__s__d____no_clipping_limit_set_0060bdd4);
    }
    if (in_stack_00000024 + in_stack_0000002c < DAT_0079b78c) {
      return;
    }
    if (DAT_0079b788 < in_stack_00000024) {
      return;
    }
    if (in_stack_00000028 + in_stack_00000030 < DAT_0079b790) {
      return;
    }
    if (DAT_0079b784 < in_stack_00000028) {
      return;
    }
    if ((in_stack_00000028 < DAT_0079b790) &&
       (in_stack_00000030 = in_stack_00000030 + (in_stack_00000028 - DAT_0079b790),
       in_stack_00000028 = DAT_0079b790, in_stack_00000030 < 1)) {
      return;
    }
    if ((DAT_0079b784 < in_stack_00000028 + in_stack_00000030) &&
       (DAT_0079b784 - in_stack_00000028 < 1)) {
      return;
    }
    if ((in_stack_00000024 < DAT_0079b78c) &&
       (in_stack_0000002c = in_stack_0000002c - (DAT_0079b78c - in_stack_00000024),
       in_stack_00000024 = DAT_0079b78c, in_stack_0000002c < 1)) {
      return;
    }
    if ((DAT_0079b788 < in_stack_00000024 + in_stack_0000002c) &&
       (DAT_0079b788 - in_stack_00000024 < 1)) {
      return;
    }
    FUN_004ebd80();
  }
  if (in_stack_0000001c == 0) {
    FUN_004da460(DAT_0079b65c,uVar1);
    return;
  }
  if (in_stack_0000001c != 1) {
    if (in_stack_0000001c != 2) {
                    /* WARNING: Subroutine does not return */
      FUN_004d95e0((byte *)s__s__d____unidentified_focus_erro_0060a1f0);
    }
    FUN_004da460(DAT_0079b640,uVar1);
    return;
  }
  FUN_004da460(DAT_0079b660,uVar1);
  return;
}


