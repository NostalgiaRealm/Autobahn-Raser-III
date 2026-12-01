
/* ==== FUN_004f7fc0 @ 004f7fc0 ==== 
 * signature: undefined __fastcall FUN_004f7fc0(undefined4 * param_1)
 * body: 004f7fc0-004f8003
 */

void __fastcall FUN_004f7fc0(undefined4 *param_1)

{
  char cVar1;
  int iVar2;
  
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
  return;
}


