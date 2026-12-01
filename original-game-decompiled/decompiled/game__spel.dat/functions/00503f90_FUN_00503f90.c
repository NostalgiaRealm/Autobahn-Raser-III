
/* ==== FUN_00503f90 @ 00503f90 ==== 
 * signature: undefined4 __thiscall FUN_00503f90(void * this, undefined4 param_1, void * param_2)
 * body: 00503f90-00504077
 */

undefined4 __thiscall FUN_00503f90(void *this,undefined4 param_1,void *param_2)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  int *piVar4;
  undefined4 uVar5;
  int *unaff_retaddr;
  int in_stack_ffffffe4;
  int in_stack_ffffffe8;
  void *in_stack_ffffffec;
  void *pvStack_c;
  code *pcStack_8;
  int iStack_4;
  
  iStack_4 = -1;
  pcStack_8 = FUN_005c2538;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  iVar2 = (**(code **)(*(int *)this + 0x30))(&stack0xffffffe4);
  pcVar3 = *(char **)(iVar2 + 4);
  pcStack_8 = (code *)0x0;
  if (pcVar3 == (char *)0x0) {
    pcVar3 = &DAT_005c9368;
  }
  FUN_004f9900(unaff_retaddr,pcVar3);
  pcVar3 = (char *)((int)this + 0x40);
  iVar2 = (int)this + 0x54;
  piVar4 = FUN_004f9900(unaff_retaddr,&DAT_0060ff14);
  piVar4 = FUN_00500310(piVar4,iVar2);
  piVar4 = FUN_004f9900(piVar4,pcVar3);
  piVar4 = FUN_00500310(piVar4,in_stack_ffffffe4);
  piVar4 = FUN_00500310(piVar4,in_stack_ffffffe8);
  uVar5 = FUN_00505470(piVar4,in_stack_ffffffec);
  if (iStack_4 != 0) {
    cVar1 = *(char *)(iStack_4 + -1);
    if ((cVar1 != '\0') && (cVar1 != -1)) {
      *(char *)(iStack_4 + -1) = cVar1 + -1;
      ExceptionList = param_2;
      return uVar5;
    }
    FUN_00599079((char *)(iStack_4 + -1));
  }
  ExceptionList = param_2;
  return uVar5;
}


