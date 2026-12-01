
/* ==== FUN_005074e0 @ 005074e0 ==== 
 * signature: int * __thiscall FUN_005074e0(void * this, int param_1, undefined4 param_2, undefined4 param_3, void * param_4)
 * body: 005074e0-005075a2
 */

int * __thiscall
FUN_005074e0(void *this,int param_1,undefined4 param_2,undefined4 param_3,void *param_4)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  char *pcVar4;
  int *unaff_retaddr;
  int in_stack_ffffffe4;
  char *in_stack_ffffffe8;
  void *pvStack_c;
  code *pcStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  pcStack_8 = FUN_005c2958;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  iVar2 = (**(code **)(*(int *)this + 0x30))(&stack0xffffffe4);
  pcStack_8 = (code *)0x0;
  piVar3 = FUN_004f9900(unaff_retaddr,s_Method_006102a8);
  pcVar4 = *(char **)(iVar2 + 4);
  if (pcVar4 == (char *)0x0) {
    pcVar4 = &DAT_005c9368;
  }
  FUN_004f9900(piVar3,pcVar4);
  piVar3 = FUN_004f9900(piVar3,&DAT_0060ff14);
  piVar3 = FUN_00500310(piVar3,in_stack_ffffffe4);
  piVar3 = FUN_004f9900(piVar3,in_stack_ffffffe8);
  if (param_1 != 0) {
    cVar1 = *(char *)(param_1 + -1);
    if ((cVar1 == '\0') || (cVar1 == -1)) {
      FUN_00599079((char *)(param_1 + -1));
    }
    else {
      *(char *)(param_1 + -1) = cVar1 + -1;
    }
  }
  ExceptionList = param_4;
  return piVar3;
}


