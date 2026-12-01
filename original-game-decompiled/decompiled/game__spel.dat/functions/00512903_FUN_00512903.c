
/* ==== FUN_00512903 @ 00512903 ==== 
 * signature: undefined __stdcall FUN_00512903(void)
 * body: 00512903-0051290e
 */

void FUN_00512903(void)

{
  char cVar1;
  int unaff_EBX;
  void *unaff_ESI;
  int unaff_EDI;
  int in_stack_00000014;
  void *in_stack_00000020;
  
  FUN_004fc9f0(unaff_ESI,unaff_EDI + 0x10);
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


