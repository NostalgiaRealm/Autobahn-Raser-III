
/* ==== FUN_0050a160 @ 0050a160 ==== 
 * signature: undefined __fastcall FUN_0050a160(undefined4 * param_1)
 * body: 0050a160-0050a1a3
 */

void __fastcall FUN_0050a160(undefined4 *param_1)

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


