
/* ==== FUN_004fb3f0 @ 004fb3f0 ==== 
 * signature: undefined __cdecl FUN_004fb3f0(undefined4 param_1, char * param_2)
 * body: 004fb3f0-004fb4c2
 */

void __cdecl FUN_004fb3f0(undefined4 param_1,char *param_2)

{
  char cVar1;
  bool bVar2;
  char *pcVar3;
  int iVar4;
  void *local_c;
  code *pcStack_8;
  void *local_4;
  
  pcStack_8 = FUN_005c1918;
  local_c = ExceptionList;
  local_4 = (void *)0x0;
  ExceptionList = &local_c;
  if (DAT_007a665c != (int *)0x0) {
    pcVar3 = &DAT_005c9368;
    if (param_2 != (char *)0x0) {
      pcVar3 = param_2;
    }
    ExceptionList = &local_c;
    FUN_004f9900(DAT_007a665c,pcVar3);
    bVar2 = false;
    if (((*(byte *)(*(int *)(*DAT_007a665c + 4) + 4 + (int)DAT_007a665c) & 6) == 0) &&
       (iVar4 = (**(code **)(**(int **)((int)DAT_007a665c + *(int *)(*DAT_007a665c + 4) + 0x28) +
                            0x2c))(), iVar4 == -1)) {
      bVar2 = true;
    }
    if (bVar2) {
      FUN_0059a46c();
    }
  }
  if (param_2 != (char *)0x0) {
    cVar1 = param_2[-1];
    if ((cVar1 != '\0') && (cVar1 != -1)) {
      param_2[-1] = cVar1 + -1;
      ExceptionList = local_4;
      return;
    }
    FUN_00599079(param_2 + -1);
  }
  ExceptionList = local_4;
  return;
}


