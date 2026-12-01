
/* ==== FUN_005117d0 @ 005117d0 ==== 
 * signature: undefined __cdecl FUN_005117d0(void * param_1, char * param_2)
 * body: 005117d0-00511851
 */

void __cdecl FUN_005117d0(void *param_1,char *param_2)

{
  char cVar1;
  undefined1 local_1c [4];
  int local_18;
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_005c3968;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_004fcad0(local_1c,(undefined4 *)&stack0x0000000c);
  local_4 = 0;
  FUN_005109a0(param_1,param_2);
  if (local_18 != 0) {
    cVar1 = *(char *)(local_18 + -1);
    if ((cVar1 != '\0') && (cVar1 != -1)) {
      *(char *)(local_18 + -1) = cVar1 + -1;
      ExceptionList = local_c;
      return;
    }
    FUN_00599079((char *)(local_18 + -1));
  }
  ExceptionList = local_c;
  return;
}


