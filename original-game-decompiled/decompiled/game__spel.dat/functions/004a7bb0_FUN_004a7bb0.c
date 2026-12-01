
/* ==== FUN_004a7bb0 @ 004a7bb0 ==== 
 * signature: undefined __fastcall FUN_004a7bb0(undefined4 * param_1)
 * body: 004a7bb0-004a7bf3
 */

void __fastcall FUN_004a7bb0(undefined4 *param_1)

{
  char cVar1;
  int iVar2;
  
  *param_1 = &PTR_FUN_005ca3a0;
  iVar2 = param_1[2];
  if (iVar2 != 0) {
    cVar1 = *(char *)(iVar2 + -1);
    if ((cVar1 == '\0') || (cVar1 == -1)) {
      FUN_00599079((char *)(iVar2 + -1));
    }
    else {
      *(char *)(iVar2 + -1) = cVar1 + -1;
    }
  }
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  return;
}


