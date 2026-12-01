
/* ==== FUN_004b7488 @ 004b7488 ==== 
 * signature: undefined FUN_004b7488(void)
 * body: 004b7488-004b74d6
 */

undefined2 FUN_004b7488(int param_1)

{
  char cVar1;
  undefined1 auStack_80 [90];
  undefined2 uStack_26;
  undefined2 uStack_a;
  int iStack_8;
  
  iStack_8 = param_1;
  if (*(char *)(*(int *)(param_1 + 4) + 0x2ee) == '\0') {
    FUN_004b689c(param_1,auStack_80);
    uStack_a = uStack_26;
  }
  else {
    cVar1 = FUN_004b7b7c(param_1);
    if (cVar1 == '\0') {
      uStack_a = 400;
    }
    else {
      uStack_a = 700;
    }
  }
  return uStack_a;
}


