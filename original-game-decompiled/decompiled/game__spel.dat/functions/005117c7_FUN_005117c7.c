
/* ==== FUN_005117c7 @ 005117c7 ==== 
 * signature: undefined __stdcall FUN_005117c7(void * param_1, char * param_2)
 * body: 005117c7-005117cf
 */

void FUN_005117c7(void *param_1,char *param_2)

{
  char cVar1;
  undefined1 auStack_1c [4];
  int iStack_18;
  void *pvStack_c;
  code *pcStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  pcStack_8 = FUN_005c3968;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  FUN_004fcad0(auStack_1c,(undefined4 *)&stack0x0000000c);
  uStack_4 = 0;
  FUN_005109a0(param_1,param_2);
  if (iStack_18 != 0) {
    cVar1 = *(char *)(iStack_18 + -1);
    if ((cVar1 != '\0') && (cVar1 != -1)) {
      *(char *)(iStack_18 + -1) = cVar1 + -1;
      ExceptionList = pvStack_c;
      return;
    }
    FUN_00599079((char *)(iStack_18 + -1));
  }
  ExceptionList = pvStack_c;
  return;
}


