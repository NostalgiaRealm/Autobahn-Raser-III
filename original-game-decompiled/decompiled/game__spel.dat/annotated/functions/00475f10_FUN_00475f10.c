
/* ==== FUN_00475f10 @ 00475f10 ==== 
 * signature: undefined __cdecl FUN_00475f10(undefined4 * param_1, int * param_2, void * param_3)
 * body: 00475f10-00475fcd
 */

void __cdecl FUN_00475f10(undefined4 *param_1,int *param_2,void *param_3)

{
  char cVar1;
  void *this;
  undefined1 *puVar2;
  char *pcVar3;
  undefined1 local_34 [4];
  int local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24 [6];
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_005bc80a;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  this = FUN_0047a300(param_3,local_24,0);
  local_4 = 0;
  puVar2 = FUN_0047a1b0(this,local_34);
  pcVar3 = *(char **)(puVar2 + 4);
  local_4 = CONCAT31(local_4._1_3_,1);
  if (pcVar3 == (char *)0x0) {
    pcVar3 = &DAT_005c9368;
  }
  FUN_00450fe0(*param_2,pcVar3);
  if (local_30 != 0) {
    cVar1 = *(char *)(local_30 + -1);
    if ((cVar1 == '\0') || (cVar1 == -1)) {
      FUN_00599079((char *)(local_30 + -1));
    }
    else {
      *(char *)(local_30 + -1) = cVar1 + -1;
    }
  }
  local_30 = 0;
  local_2c = 0;
  local_28 = 0;
  local_4 = 0xffffffff;
  FUN_004f19f0(local_24);
  *param_1 = &PTR_FUN_005c9b50;
  param_1[2] = 0;
  ExceptionList = local_c;
  return;
}


