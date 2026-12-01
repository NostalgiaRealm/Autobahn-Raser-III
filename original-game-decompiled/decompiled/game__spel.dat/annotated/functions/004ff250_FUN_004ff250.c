
/* ==== FUN_004ff250 @ 004ff250 ==== 
 * signature: undefined __thiscall FUN_004ff250(void * this)
 * body: 004ff250-004ff2f8
 */

void __thiscall FUN_004ff250(void *this)

{
  char cVar1;
  undefined1 *puVar2;
  uint *puVar3;
  void *unaff_ESI;
  void *unaff_retaddr;
  int in_stack_0000003c;
  void *in_stack_00000048;
  undefined4 uStack00000050;
  
  puVar2 = FUN_0047a1b0(this,&stack0x00000038);
  puVar3 = *(uint **)(puVar2 + 4);
  uStack00000050 = 0;
  if (puVar3 == (uint *)0x0) {
    puVar3 = (uint *)&DAT_005c9368;
  }
  puVar3 = FUN_005b9582(puVar3);
  if (*(int *)((int)unaff_ESI + 0xc) < *(int *)((int)unaff_ESI + 8) + 4) {
    do {
      FUN_004feb20(unaff_ESI,unaff_retaddr);
    } while (*(int *)((int)unaff_ESI + 0xc) < *(int *)((int)unaff_ESI + 8) + 4);
  }
  *(uint **)(*(int *)((int)unaff_ESI + 4) + *(int *)((int)unaff_ESI + 8)) = puVar3;
  *(int *)((int)unaff_ESI + 8) = *(int *)((int)unaff_ESI + 8) + 4;
  if (in_stack_0000003c != 0) {
    cVar1 = *(char *)(in_stack_0000003c + -1);
    if ((cVar1 != '\0') && (cVar1 != -1)) {
      *(char *)(in_stack_0000003c + -1) = cVar1 + -1;
      ExceptionList = in_stack_00000048;
      return;
    }
    FUN_00599079((char *)(in_stack_0000003c + -1));
    ExceptionList = in_stack_00000048;
    return;
  }
  ExceptionList = in_stack_00000048;
  return;
}


