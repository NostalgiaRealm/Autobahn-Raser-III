
/* ==== FUN_0051d480 @ 0051d480 ==== 
 * signature: undefined __fastcall FUN_0051d480(undefined4 * param_1)
 * body: 0051d480-0051d4c3
 */

void __fastcall FUN_0051d480(undefined4 *param_1)

{
  char cVar1;
  int iVar2;
  
  *param_1 = &PTR_FUN_005cb5f4;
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


