
/* ==== FUN_004657c0 @ 004657c0 ==== 
 * signature: undefined __stdcall FUN_004657c0(void)
 * body: 004657c0-00465807;00465820-00465832
 */

void FUN_004657c0(void)

{
  char cVar1;
  int in_stack_00000030;
  void *in_stack_0000003c;
  
  if (in_stack_00000030 == 0) {
    ExceptionList = in_stack_0000003c;
    return;
  }
  cVar1 = *(char *)(in_stack_00000030 + -1);
  if ((cVar1 != '\0') && (cVar1 != -1)) {
    *(char *)(in_stack_00000030 + -1) = cVar1 + -1;
    ExceptionList = in_stack_0000003c;
    return;
  }
  FUN_00599079((LPVOID)(in_stack_00000030 + -1));
  ExceptionList = in_stack_0000003c;
  return;
}


