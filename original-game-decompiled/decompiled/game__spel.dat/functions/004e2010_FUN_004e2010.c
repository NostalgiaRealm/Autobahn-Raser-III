
/* ==== FUN_004e2010 @ 004e2010 ==== 
 * signature: undefined __stdcall FUN_004e2010(void)
 * body: 004e2010-004e2103;004e212d-004e214e;004e215a-004e21a0
 */

void FUN_004e2010(void)

{
  undefined4 in_stack_0000001c;
  int in_stack_00000028;
  int in_stack_00000030;
  int in_stack_00000034;
  int in_stack_00000038;
  int in_stack_0000003c;
  
  if ((((((DAT_0079b78c <= in_stack_00000030 + in_stack_00000038) &&
         (in_stack_00000030 <= DAT_0079b788)) &&
        (DAT_0079b790 <= in_stack_00000034 + in_stack_0000003c)) &&
       (in_stack_00000034 <= DAT_0079b784)) &&
      (((DAT_0079b790 <= in_stack_00000034 ||
        (in_stack_0000003c = in_stack_0000003c + (in_stack_00000034 - DAT_0079b790),
        in_stack_00000034 = DAT_0079b790, 0 < in_stack_0000003c)) &&
       ((in_stack_00000034 + in_stack_0000003c <= DAT_0079b784 ||
        (0 < DAT_0079b784 - in_stack_00000034)))))) &&
     (((DAT_0079b78c <= in_stack_00000030 ||
       (in_stack_00000038 = in_stack_00000038 - (DAT_0079b78c - in_stack_00000030),
       in_stack_00000030 = DAT_0079b78c, 0 < in_stack_00000038)) &&
      ((in_stack_00000030 + in_stack_00000038 <= DAT_0079b788 ||
       (0 < DAT_0079b788 - in_stack_00000030)))))) {
    FUN_004ebd80();
    if (in_stack_00000028 != 0) {
      if (in_stack_00000028 == 1) {
        FUN_004da460(DAT_0079b660,in_stack_0000001c);
        return;
      }
      if (in_stack_00000028 == 2) {
        FUN_004da460(DAT_0079b640,in_stack_0000001c);
        return;
      }
                    /* WARNING: Subroutine does not return */
      FUN_004d95e0((byte *)s__s__d____unidentified_focus_erro_0060a1f0);
    }
    FUN_004da460(DAT_0079b65c,in_stack_0000001c);
  }
  return;
}


