
/* ==== FUN_004a9150 @ 004a9150 ==== 
 * signature: undefined __fastcall FUN_004a9150(undefined4 * param_1)
 * body: 004a9150-004a919a
 */

void __fastcall FUN_004a9150(undefined4 *param_1)

{
  char cVar1;
  int iVar2;
  
  *param_1 = &PTR_FUN_005ca3a4;
  iVar2 = param_1[0xd];
  if (iVar2 != 0) {
    cVar1 = *(char *)(iVar2 + -1);
    if ((cVar1 == '\0') || (cVar1 == -1)) {
      FUN_00599079((char *)(iVar2 + -1));
    }
    else {
      *(char *)(iVar2 + -1) = cVar1 + -1;
    }
  }
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  FUN_00536640(param_1);
  return;
}


