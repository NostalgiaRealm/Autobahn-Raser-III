
/* ==== FUN_005119b0 @ 005119b0 ==== 
 * signature: undefined __thiscall FUN_005119b0(void * this, undefined4 param_1, char * param_2, undefined1 param_3, int param_4)
 * body: 005119b0-00511ac5
 */

void __thiscall
FUN_005119b0(void *this,undefined4 param_1,char *param_2,undefined1 param_3,int param_4)

{
  char cVar1;
  bool bVar2;
  int iVar3;
  undefined4 *in_stack_ffffffe0;
  undefined4 uVar4;
  char *pcVar5;
  void *pvStack_c;
  code *pcStack_8;
  void *local_4;
  
  pcStack_8 = FUN_005c39a8;
  pvStack_c = ExceptionList;
  local_4 = (void *)0x0;
  ExceptionList = &pvStack_c;
  if (*(char *)((int)this + 0x78) != '\0') {
    if (param_2 == (char *)0x0) {
      param_2 = &DAT_005c9368;
    }
    in_stack_ffffffe0 = &DAT_007a8518;
    ExceptionList = &pvStack_c;
    FUN_004f9900(&DAT_007a8518,param_2);
    FUN_004f8fc0(&DAT_007a8518,10);
    bVar2 = false;
    if ((((&DAT_007a851c)[*(int *)(DAT_007a8518 + 4)] & 6) == 0) &&
       (iVar3 = (**(code **)(**(int **)(&DAT_007a8540 + *(int *)(DAT_007a8518 + 4)) + 0x2c))(),
       iVar3 == -1)) {
      bVar2 = true;
    }
    if (bVar2) {
      FUN_0059a46c();
    }
  }
  pcStack_8 = (code *)&stack0xffffffe0;
  uVar4 = CONCAT31((int3)((uint)in_stack_ffffffe0 >> 8),param_3);
  pcVar5 = (char *)0x0;
  FUN_00409410(&stack0xffffffe0,&param_3,0,0xffffffff);
  FUN_004fb3f0(uVar4,pcVar5);
  if (param_4 != 0) {
    cVar1 = *(char *)(param_4 + -1);
    if ((cVar1 != '\0') && (cVar1 != -1)) {
      *(char *)(param_4 + -1) = cVar1 + -1;
      ExceptionList = local_4;
      return;
    }
    FUN_00599079((LPVOID)(param_4 + -1));
  }
  ExceptionList = local_4;
  return;
}


