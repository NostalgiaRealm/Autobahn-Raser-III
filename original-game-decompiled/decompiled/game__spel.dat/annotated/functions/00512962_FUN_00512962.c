
/* ==== FUN_00512962 @ 00512962 ==== 
 * signature: undefined __stdcall FUN_00512962(void)
 * body: 00512962-0051296d
 */

void FUN_00512962(void)

{
  char cVar1;
  int unaff_EBX;
  void *unaff_ESI;
  int unaff_EDI;
  int in_stack_00000014;
  void *in_stack_00000020;
  
  FUN_004fca90(unaff_ESI,unaff_EDI + 0x10);
  if (in_stack_00000014 != unaff_EBX) {
    cVar1 = *(char *)(in_stack_00000014 + -1);
    if ((cVar1 == (char)unaff_EBX) || (cVar1 == -1)) {
      FUN_00599079((LPVOID)(in_stack_00000014 + -1));
    }
    else {
      *(char *)(in_stack_00000014 + -1) = cVar1 + -1;
    }
  }
  ExceptionList = in_stack_00000020;
  return;
}


