
/* ==== FUN_00511740 @ 00511740 ==== 
 * signature: undefined __thiscall FUN_00511740(void * this, char * param_1, undefined4 param_2, int param_3)
 * body: 00511740-005117c6
 */

void __thiscall FUN_00511740(void *this,char *param_1,undefined4 param_2,int param_3)

{
  char cVar1;
  uint uVar2;
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  pcStack_8 = FUN_005c3948;
  local_c = ExceptionList;
  local_4 = 0;
  ExceptionList = &local_c;
  uVar2 = FUN_00516760((int)param_1);
  if ((char)uVar2 != '\0') {
    FUN_005109a0(this,param_1);
  }
  if (param_3 != 0) {
    cVar1 = *(char *)(param_3 + -1);
    if ((cVar1 != '\0') && (cVar1 != -1)) {
      *(char *)(param_3 + -1) = cVar1 + -1;
      ExceptionList = local_c;
      return;
    }
    FUN_00599079((LPVOID)(param_3 + -1));
  }
  ExceptionList = local_c;
  return;
}


