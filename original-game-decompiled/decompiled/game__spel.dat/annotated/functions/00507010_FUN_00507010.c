
/* ==== FUN_00507010 @ 00507010 ==== 
 * signature: int * __thiscall FUN_00507010(void * this, undefined4 param_1, void * param_2)
 * body: 00507010-005070d0
 */

int * __thiscall FUN_00507010(void *this,undefined4 param_1,void *param_2)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  int *piVar4;
  int unaff_ESI;
  int *unaff_retaddr;
  char *in_stack_ffffffe4;
  void *pvStack_c;
  code *pcStack_8;
  int iStack_4;
  
  iStack_4 = -1;
  pcStack_8 = FUN_005c2878;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  iVar2 = (**(code **)(*(int *)this + 0x30))(&stack0xffffffe4);
  pcVar3 = *(char **)(iVar2 + 4);
  pcStack_8 = (code *)0x0;
  if (pcVar3 == (char *)0x0) {
    pcVar3 = &DAT_005c9368;
  }
  FUN_004f9900(unaff_retaddr,pcVar3);
  piVar4 = FUN_004f9900(unaff_retaddr,&DAT_0060ff14);
  piVar4 = FUN_00500310(piVar4,unaff_ESI);
  piVar4 = FUN_004f9900(piVar4,in_stack_ffffffe4);
  if (iStack_4 != 0) {
    cVar1 = *(char *)(iStack_4 + -1);
    if ((cVar1 != '\0') && (cVar1 != -1)) {
      *(char *)(iStack_4 + -1) = cVar1 + -1;
      ExceptionList = param_2;
      return piVar4;
    }
    FUN_00599079((char *)(iStack_4 + -1));
  }
  ExceptionList = param_2;
  return piVar4;
}


