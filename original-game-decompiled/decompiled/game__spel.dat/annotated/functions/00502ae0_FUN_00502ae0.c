
/* ==== FUN_00502ae0 @ 00502ae0 ==== 
 * signature: undefined __fastcall FUN_00502ae0(undefined4 * param_1)
 * body: 00502ae0-00502b65
 */

void __fastcall FUN_00502ae0(undefined4 *param_1)

{
  char cVar1;
  int iVar2;
  void *local_c;
  code *pcStack_8;
  uint local_4;
  
  pcStack_8 = FUN_005c23a3;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *param_1 = &PTR_FUN_005cab60;
  local_4 = 1;
  FUN_004ffeb0(param_1 + 0xf);
  local_4 = local_4 & 0xffffff00;
  FUN_004ffeb0(param_1 + 10);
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


