
/* ==== FUN_0050a5f0 @ 0050a5f0 ==== 
 * signature: undefined __fastcall FUN_0050a5f0(undefined4 * param_1)
 * body: 0050a5f0-0050a66b
 */

void __fastcall FUN_0050a5f0(undefined4 *param_1)

{
  char cVar1;
  int iVar2;
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  pcStack_8 = FUN_005c2e48;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *param_1 = &PTR_FUN_005cb0b8;
  local_4 = 0;
  param_1[0xc] = &PTR_FUN_005caa08;
  FUN_004f19f0(param_1 + 0xc);
  *param_1 = &PTR_FUN_005ca9a8;
  iVar2 = param_1[4];
  if (iVar2 != 0) {
    cVar1 = *(char *)(iVar2 + -1);
    if ((cVar1 == '\0') || (cVar1 == -1)) {
      FUN_00599079((char *)(iVar2 + -1));
    }
    else {
      *(char *)(iVar2 + -1) = cVar1 + -1;
    }
  }
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  ExceptionList = local_c;
  return;
}


