
/* ==== FUN_00509589 @ 00509589 ==== 
 * signature: undefined __stdcall FUN_00509589(void)
 * body: 00509589-00509600
 */

void FUN_00509589(void)

{
  char cVar1;
  undefined1 *puVar2;
  uint *puVar3;
  int unaff_EBX;
  int unaff_EDI;
  LPVOID in_stack_00000010;
  int in_stack_00000020;
  void *in_stack_0000002c;
  void *in_stack_00000040;
  
  FUN_005a95cc(*(LPVOID *)(unaff_EDI + unaff_EBX * 4));
  puVar2 = FUN_0047a1b0(in_stack_00000040,&stack0x0000001c);
  puVar3 = *(uint **)(puVar2 + 4);
  if (puVar3 == (uint *)0x0) {
    puVar3 = (uint *)&DAT_005c9368;
  }
  puVar3 = FUN_005b9582(puVar3);
  *(uint **)(unaff_EDI + unaff_EBX * 4) = puVar3;
  if (in_stack_00000020 != 0) {
    cVar1 = *(char *)(in_stack_00000020 + -1);
    if ((cVar1 == '\0') || (cVar1 == -1)) {
      FUN_00599079((char *)(in_stack_00000020 + -1));
    }
    else {
      *(char *)(in_stack_00000020 + -1) = cVar1 + -1;
    }
  }
  FUN_00599079(in_stack_00000010);
  ExceptionList = in_stack_0000002c;
  return;
}


