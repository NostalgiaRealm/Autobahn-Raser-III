
/* ==== FUN_005114e1 @ 005114e1 ==== 
 * signature: undefined __thiscall FUN_005114e1(void * this, char * param_1, undefined4 param_2, int param_3)
 * body: 005114e1-0051155f
 */

void __thiscall FUN_005114e1(void *this,char *param_1,undefined4 param_2,int param_3)

{
  char cVar1;
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  pcStack_8 = FUN_005c38e8;
  local_c = ExceptionList;
  local_4 = 0;
  ExceptionList = &local_c;
  FUN_005109a0(this,param_1);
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


