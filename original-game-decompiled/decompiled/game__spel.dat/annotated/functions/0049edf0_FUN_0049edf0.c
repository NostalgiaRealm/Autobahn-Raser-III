
/* ==== FUN_0049edf0 @ 0049edf0 ==== 
 * signature: undefined __fastcall FUN_0049edf0(undefined4 * param_1)
 * body: 0049edf0-0049ee78
 */

void __fastcall FUN_0049edf0(undefined4 *param_1)

{
  char cVar1;
  int iVar2;
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  pcStack_8 = FUN_005bfd1d;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *param_1 = &PTR_FUN_005ca24c;
  local_4 = 1;
  FUN_0049b240(param_1,param_1);
  iVar2 = param_1[0x10];
  if (iVar2 != 0) {
    cVar1 = *(char *)(iVar2 + -1);
    if ((cVar1 == '\0') || (cVar1 == -1)) {
      FUN_00599079((char *)(iVar2 + -1));
    }
    else {
      *(char *)(iVar2 + -1) = cVar1 + -1;
    }
  }
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  local_4 = 0xffffffff;
  FUN_0049b170(param_1);
  ExceptionList = local_c;
  return;
}


